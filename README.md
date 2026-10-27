# PIF Tester

Exercícios de implementação com **testes automáticos** para a disciplina de
**Programação Imperativa e Funcional (PIF)** — ADS, CESAR School.

São **133 questões** baseadas nos slides, nas listas de exercícios e no simulado
da disciplina, além de questões inéditas no mesmo estilo, organizadas por
capítulo e dificuldade. Você implementa a função pedida, roda os testes e vê na
hora o que acertou e o que errou.

Veja a lista completa em **[QUESTOES.md](QUESTOES.md)**.

| Capítulo | Assunto | Questões |
|---|---|---|
| 1 | Conceitos Básicos | 1 – 8 |
| 2 | Operadores | 9 – 41 |
| 3 | Laços de Repetição | 42 – 81 |
| 4 | Comandos de Decisão | 82 – 116 |
| 5 | Funções (recursão, macros) | 117 – 133 |

> Material de apoio da monitoria. Não substitui as listas oficiais do professor.

---

## Requisitos

- `gcc` e `make`
- **Linux / macOS:** já costumam vir instalados (no macOS: `xcode-select --install`)
- **Windows:** use o **WSL** (recomendado) ou o MSYS2

## Como usar

```bash
git clone <url-do-repo>
cd pif-tester

make list              # lista as questões (make list CAP=3 filtra por capítulo)
make test Q=12         # testa só a questão 12, caso a caso
make test CAP=3        # testa todas do capítulo 3
make test              # testa todas e mostra sua média
make run Q=12          # roda o seu main() para testar na mão
```

### Passo a passo

1. Abra o arquivo da questão em `exercicios/` (ex.: `exercicios/q009_temperatura.c`).
2. Leia o enunciado no comentário do topo.
3. Substitua o `/* SEU CODIGO AQUI */` pela sua implementação.
4. Rode `make test Q=9` e veja o resultado:

```
Q009 - Conversao de Temperatura (Celsius -> Fahrenheit e Kelvin)
  ✓ celsius_para_fahrenheit(0)
  ✗ celsius_para_fahrenheit(100)
    esperado: 212.00 | obtido: 132.00
  ...
  5/8 casos corretos
```

5. Quando quiser ver como está no geral, rode `make test`:

```
  ✓ q001_soma                          5/5
  ✗ q009_temperatura                   5/8
  ✗ q046_soma_digitos                  tempo esgotado (5s) - laco infinito?
  ✗ q117_fatorial_rec                  nao compilou
  ...
─────────────────── RESUMO ───────────────────
  Cap. 1 Conceitos Basicos        8/8    100%
  Cap. 2 Operadores              33/33   100%
  Cap. 3 Lacos de Repeticao      18/40    45%
  Cap. 4 Comandos de Decisao     17/35    48%
  Cap. 5 Funcoes                  2/17    11%
──────────────────────────────────────────────
  Questoes completas: 78/133
  Casos de teste:     476/818
  Media de acertos:   58%
```

A **média** é a média do percentual de acerto de cada questão. Questão que não
compila ou trava conta como 0%. Só são recompiladas as questões que você mudou,
então rodar tudo de novo é rápido.

### Regras importantes

- **Não use `printf` dentro das funções pedidas.** Elas devem devolver o valor com `return`.
  O `printf` fica no `main()`.
- **Não mude o nome nem os parâmetros das funções**, senão os testes não compilam.
- Algumas questões usam constantes já definidas no arquivo (ex.: `APROVADO`,
  `ESCALENO`). Retorne a constante, não o número.
- O `main()` de cada arquivo fica dentro de `#ifndef PIF_TEST ... #endif`
  (compilação condicional, Cap. 5). Ele só roda no `make run`; os testes o ignoram.
- Se seu código entrar em laço infinito, o teste é interrompido depois de 5 segundos.

## Estrutura

```
pif-tester/
├── exercicios/          ← os arquivos que VOCÊ edita (q001 a q133)
├── testes/              ← os testes de cada questão (não edite)
├── pif_test.h           ← mini framework de testes
├── scripts/             ← testar.sh, rodar.sh, listar.sh
├── QUESTOES.md          ← índice das questões
└── Makefile
```

---

## Para monitores

### Gabarito

A pasta `gabarito/` tem as soluções de referência, uma por questão, no mesmo
formato dos exercícios. Ela está no `.gitignore` e **não deve ir para o
repositório dos alunos**. Para conferir uma resposta ao vivo na monitoria:
`cp gabarito/q046_soma_digitos.c exercicios/ && make test Q=46`.

### Adicionando uma questão

1. Crie `exercicios/qNNN_nome.c` seguindo o cabeçalho das outras: as linhas
   `Q... -`, `Capitulo N` e `Dificuldade:` são lidas pelos scripts. Coloque o
   enunciado, as funções com `/* SEU CODIGO AQUI */` e um retorno "stub" que
   **não** satisfaça nenhum caso de teste. O `main()` vai dentro de `#ifndef PIF_TEST`.
2. Crie `testes/test_qNNN_nome.c`:

```c
#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/qNNN_nome.c"

int main() {
    PIF_INICIO("QNNN - Titulo");
    PIF_CHECK_INT(minha_funcao(3), 9);          /* int, long long */
    PIF_CHECK_FLOAT(outra_funcao(1.5), 2.25);   /* float, double (tolerancia 0.01) */
    PIF_CHECK_CHAR(letra(2), 'b');              /* char */
    return PIF_FIM();
}
```

3. Confira que os testes **falham** com o stub e **passam** com o gabarito.

## Roadmap

- [x] MVP: 5 questões, teste individual e geral com média
- [x] 133 questões dos capítulos 1 a 5, com filtro por capítulo e média por capítulo
- [ ] Testes de entrada/saída (`scanf`/`printf`) para questões que não viram função
- [ ] GitHub Actions: rodar os testes a cada push
- [ ] Novos capítulos (vetores, strings, ponteiros) conforme a disciplina avançar
