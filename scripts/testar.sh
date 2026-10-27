#!/usr/bin/env bash
# Roda os testes da monitoria de PIF. Normalmente usado via Makefile:
#   make test              todas as questoes (resumo + media)
#   make test Q=12         so a questao 12 (mostra cada caso de teste)
#   make test CAP=3        so as questoes do capitulo 3
#   make test VERBOSO=1    mostra cada caso de teste de todas as questoes
# Tambem funciona direto:  Q=12 bash scripts/testar.sh

cd "$(dirname "$0")/.." || exit 1
mkdir -p build

CC="${CC:-gcc}"
CFLAGS="-std=c99 -Wall"
LIMITE_SEG=5   # tempo maximo por questao (protege contra laco infinito)

if [ -t 1 ] && [ -z "$NO_COLOR" ]; then
    VERDE=$'\033[32m'; VERMELHO=$'\033[31m'; AMARELO=$'\033[33m'; CINZA=$'\033[90m'
    NEGRITO=$'\033[1m'; RESET=$'\033[0m'
else
    VERDE=""; VERMELHO=""; AMARELO=""; CINZA=""; NEGRITO=""; RESET=""; export NO_COLOR=1
fi

NOMES_CAP=("" "Conceitos Basicos" "Operadores" "Lacos de Repeticao" "Comandos de Decisao" "Funcoes")

# ---------- seleciona as questoes ----------
if [ -n "$Q" ]; then
    case "$Q" in *[!0-9]*) echo "${VERMELHO}Q deve ser um numero. Ex: make test Q=12${RESET}"; exit 1;; esac
    NUM=$(printf "%03d" "$((10#$Q))")
    TESTES=(testes/test_q${NUM}_*.c)
    if [ ! -e "${TESTES[0]}" ]; then
        echo "${VERMELHO}Questao $Q nao encontrada.${RESET} Veja a lista com: make list"
        exit 1
    fi
else
    TESTES=()
    for t in testes/test_q[0-9][0-9][0-9]_*.c; do
        if [ -n "$CAP" ]; then
            ex="exercicios/$(basename "$t" | sed 's/^test_//')"
            grep -q "^ \* Capitulo $CAP " "$ex" 2>/dev/null || continue
        fi
        TESTES+=("$t")
    done
    if [ ${#TESTES[@]} -eq 0 ]; then
        echo "${VERMELHO}Nenhuma questao encontrada para CAP=$CAP.${RESET} Capitulos: 1 a 5."
        exit 1
    fi
fi

UMA=0; [ ${#TESTES[@]} -eq 1 ] && UMA=1
DETALHE=$UMA; [ -n "$VERBOSO" ] && [ "$VERBOSO" != "0" ] && DETALHE=1

TIMEOUT=""
command -v timeout  >/dev/null 2>&1 && TIMEOUT="timeout $LIMITE_SEG"
[ -z "$TIMEOUT" ] && command -v gtimeout >/dev/null 2>&1 && TIMEOUT="gtimeout $LIMITE_SEG"

soma_pct=0; n_q=0; completas=0; casos_ok=0; casos_total=0
cap_soma=(0 0 0 0 0 0); cap_n=(0 0 0 0 0 0); cap_comp=(0 0 0 0 0 0)

linha_resumo() {  # simbolo cor nome texto
    printf "  %s%s%s %-34s %s\n" "$2" "$1" "$RESET" "$3" "$4"
}

[ $UMA -eq 0 ] && echo "${NEGRITO}Rodando ${#TESTES[@]} questoes...${RESET}"

for teste in "${TESTES[@]}"; do
    nome=$(basename "$teste" .c)          # test_q012_temperatura
    questao=${nome#test_}                 # q012_temperatura
    exercicio="exercicios/$questao.c"
    bin="build/$nome"
    cap=$(sed -n 's/^ \* Capitulo \([0-9]\).*/\1/p' "$exercicio" | head -n 1)
    [ -z "$cap" ] && cap=0
    n_q=$((n_q + 1)); cap_n[$cap]=$((cap_n[$cap] + 1))

    # recompila so se algo mudou
    if [ ! -x "$bin" ] || [ "$exercicio" -nt "$bin" ] || [ "$teste" -nt "$bin" ] || [ pif_test.h -nt "$bin" ]; then
        if ! $CC $CFLAGS -o "$bin" "$teste" -lm 2> "build/$nome.log"; then
            rm -f "$bin"
            if [ $DETALHE -eq 1 ]; then
                echo "${NEGRITO}${questao}${RESET}"
                echo "  ${VERMELHO}✗ nao compilou${RESET}:"
                grep -E "error|erro" "build/$nome.log" | head -n 5 | sed 's/^/    /'
                echo
            else
                linha_resumo "✗" "$VERMELHO" "$questao" "${VERMELHO}nao compilou${RESET}"
            fi
            continue
        fi
    fi

    saida=$($TIMEOUT "./$bin" 2>&1)
    status=$?
    [ $DETALHE -eq 1 ] && echo "$saida" | grep -v '^PIF_RESULT'

    resultado=$(echo "$saida" | grep '^PIF_RESULT' | tail -n 1)
    if [ -z "$resultado" ]; then
        if [ "$status" -eq 124 ]; then motivo="tempo esgotado (${LIMITE_SEG}s) - laco infinito?"
        else motivo="o programa parou de forma inesperada (codigo $status)"; fi
        if [ $DETALHE -eq 1 ]; then echo "  ${VERMELHO}✗ $motivo${RESET}"; echo
        else linha_resumo "✗" "$VERMELHO" "$questao" "${VERMELHO}${motivo}${RESET}"; fi
        continue
    fi

    ok=$(echo "$resultado" | cut -d' ' -f2)
    total=$(echo "$resultado" | cut -d' ' -f3)
    casos_ok=$((casos_ok + ok)); casos_total=$((casos_total + total))
    pct=$((ok * 100 / total))
    soma_pct=$((soma_pct + pct)); cap_soma[$cap]=$((cap_soma[$cap] + pct))
    if [ "$ok" -eq "$total" ]; then
        completas=$((completas + 1)); cap_comp[$cap]=$((cap_comp[$cap] + 1))
        [ $DETALHE -eq 0 ] && linha_resumo "✓" "$VERDE" "$questao" "$ok/$total"
    else
        [ $DETALHE -eq 0 ] && linha_resumo "✗" "$VERMELHO" "$questao" "$ok/$total"
    fi
    [ $DETALHE -eq 1 ] && echo
done

# Uma questao so: nao precisa de resumo geral
[ $UMA -eq 1 ] && exit $([ "$completas" -eq 1 ] && echo 0 || echo 1)

cor_pct() { if [ "$1" -ge 70 ]; then echo "$VERDE"; elif [ "$1" -ge 40 ]; then echo "$AMARELO"; else echo "$VERMELHO"; fi; }

media=$((soma_pct / n_q))
echo
echo "${NEGRITO}─────────────────── RESUMO ───────────────────${RESET}"
for c in 1 2 3 4 5; do
    [ "${cap_n[$c]}" -eq 0 ] && continue
    m=$((cap_soma[$c] / cap_n[$c]))
    printf "  Cap. %s %-22s %3s/%-3s  %s%3s%%%s\n" "$c" "${NOMES_CAP[$c]}" "${cap_comp[$c]}" "${cap_n[$c]}" "$(cor_pct $m)" "$m" "$RESET"
done
echo "${NEGRITO}──────────────────────────────────────────────${RESET}"
echo "  Questoes completas: $completas/$n_q"
echo "  Casos de teste:     $casos_ok/$casos_total"
echo "  ${NEGRITO}Media de acertos:   $(cor_pct $media)${media}%${RESET}"
[ $DETALHE -eq 0 ] && echo "  ${CINZA}Detalhes de uma questao: make test Q=<numero>${RESET}"
[ "$completas" -eq "$n_q" ]
