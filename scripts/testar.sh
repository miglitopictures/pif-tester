#!/usr/bin/env bash
# Roda os testes da monitoria de PIF.
#   ./scripts/testar.sh        -> roda todas as questoes e mostra a media
#   ./scripts/testar.sh 03     -> roda so a questao 03
# (Normalmente voce usa via Makefile: make test  /  make test Q=03)

cd "$(dirname "$0")/.." || exit 1
mkdir -p build

CC="${CC:-gcc}"
CFLAGS="-std=c99 -Wall"
LIMITE_SEG=5   # tempo maximo por questao (protege contra laco infinito)

if [ -t 1 ] && [ -z "$NO_COLOR" ]; then
    VERDE=$'\033[32m'; VERMELHO=$'\033[31m'; AMARELO=$'\033[33m'
    NEGRITO=$'\033[1m'; RESET=$'\033[0m'
else
    VERDE=""; VERMELHO=""; AMARELO=""; NEGRITO=""; RESET=""; export NO_COLOR=1
fi

if [ -n "$1" ]; then
    Q=$(printf "%02d" "$((10#$1))" 2>/dev/null) || Q="$1"
    TESTES=(testes/test_q${Q}_*.c)
    if [ ! -e "${TESTES[0]}" ]; then
        echo "${VERMELHO}Questao '$1' nao encontrada.${RESET} Questoes disponiveis:"
        ls testes | sed -E 's/test_q([0-9]+)_(.*)\.c/  \1 - \2/'
        exit 1
    fi
else
    TESTES=(testes/test_q*.c)
fi

TIMEOUT=""
command -v timeout  >/dev/null 2>&1 && TIMEOUT="timeout $LIMITE_SEG"
command -v gtimeout >/dev/null 2>&1 && [ -z "$TIMEOUT" ] && TIMEOUT="gtimeout $LIMITE_SEG"

soma_pct=0; n_questoes=0; completas=0; casos_ok=0; casos_total=0
resumo=()

for teste in "${TESTES[@]}"; do
    nome=$(basename "$teste" .c)        # test_q01_temperatura
    questao=${nome#test_}               # q01_temperatura
    bin="build/$nome"
    n_questoes=$((n_questoes + 1))

    if ! $CC $CFLAGS -o "$bin" "$teste" -lm 2> "build/$nome.log"; then
        echo "${NEGRITO}${questao}${RESET}"
        echo "  ${VERMELHO}✗ nao compilou${RESET} (veja os erros abaixo)"
        grep -E "error|erro" "build/$nome.log" | head -n 5 | sed 's/^/    /'
        resumo+=("$(printf "  %s✗%s %-22s %s" "$VERMELHO" "$RESET" "$questao" "nao compilou")")
        echo
        continue
    fi

    saida=$($TIMEOUT "./$bin" 2>&1)
    status=$?
    echo "$saida" | grep -v '^PIF_RESULT'

    linha=$(echo "$saida" | grep '^PIF_RESULT' | tail -n 1)
    if [ -z "$linha" ]; then
        if [ "$status" -eq 124 ]; then
            echo "  ${VERMELHO}✗ tempo esgotado (${LIMITE_SEG}s) - laco infinito?${RESET}"
        else
            echo "  ${VERMELHO}✗ o programa parou de forma inesperada (codigo $status)${RESET}"
        fi
        resumo+=("$(printf "  %s✗%s %-22s %s" "$VERMELHO" "$RESET" "$questao" "travou/quebrou")")
        echo
        continue
    fi

    ok=$(echo "$linha" | cut -d' ' -f2)
    total=$(echo "$linha" | cut -d' ' -f3)
    casos_ok=$((casos_ok + ok)); casos_total=$((casos_total + total))
    pct=$((ok * 100 / total))
    soma_pct=$((soma_pct + pct))
    if [ "$ok" -eq "$total" ]; then
        completas=$((completas + 1))
        resumo+=("$(printf "  %s✓%s %-22s %s/%s" "$VERDE" "$RESET" "$questao" "$ok" "$total")")
    else
        resumo+=("$(printf "  %s✗%s %-22s %s/%s" "$VERMELHO" "$RESET" "$questao" "$ok" "$total")")
    fi
    echo
done

# Rodando uma questao so: nao precisa de resumo geral
[ "${#TESTES[@]}" -eq 1 ] && exit $([ "$completas" -eq 1 ] && echo 0 || echo 1)

media=$((soma_pct / n_questoes))
if   [ "$media" -ge 70 ]; then COR=$VERDE
elif [ "$media" -ge 40 ]; then COR=$AMARELO
else COR=$VERMELHO; fi

echo "${NEGRITO}──────────── RESUMO ────────────${RESET}"
printf '%s\n' "${resumo[@]}"
echo "${NEGRITO}────────────────────────────────${RESET}"
echo "  Questoes completas: $completas/$n_questoes"
echo "  Casos de teste:     $casos_ok/$casos_total"
echo "  ${NEGRITO}Media de acertos:   ${COR}${media}%${RESET}"
[ "$completas" -eq "$n_questoes" ]
