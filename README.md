# PIF Tester

Exercícios de implementação com **testes automáticos** para a disciplina de
**Programação Imperativa e Funcional (PIF)** — ADS, CESAR School.

As questões são baseadas nos slides, listas de exercícios e no simulado da
disciplina. Você implementa a função pedida, roda os testes e vê na hora o que
acertou e o que errou.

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

make list          # lista as questões
make test Q=01     # testa só a questão 01
make test          # testa todas e mostra sua média
make run Q=01      # roda o seu main() para testar na mão
```

### Passo a passo

1. Abra o arquivo da questão em `exercicios/` (ex.: `exercicios/q01_temperatura.c`).
2. Leia o enunciado no comentário do topo.
3. Substitua o `/* SEU CODIGO AQUI */` pela sua implementação.
4. Rode `make test Q=01` e veja o resultado:

```
Q01 - Conversao de Temperatura
  ✓ celsius_para_fahrenheit(0)
  ✗ celsius_para_fahrenheit(100)
    esperado: 212.00 | obtido: 132.00
  ...
  5/8 casos corretos
```

5. Quando quiser ver como está no geral, rode `make test`:

```
──────────── RESUMO ────────────
  ✓ q01_temperatura        8/8
  ✓ q02_bissexto           8/8
  ✗ q03_fatorial           6/8
  ✗ q04_inverte_digitos    travou/quebrou
  ✗ q05_soma_primos        nao compilou
────────────────────────────────
  Questoes completas: 2/5
  Casos de teste:     22/24
  Media de acertos:   55%
```

A **média** é a média do percentual de acerto de cada questão (questão que não
compila ou trava conta como 0%).

### Regras importantes

- **Não use `printf` dentro das funções pedidas** — elas devem `return` o valor.
  O `printf` fica no `main()`.
- **Não mude o nome nem os parâmetros das funções**, senão os testes não compilam.
- O `main()` de cada arquivo fica dentro de `#ifndef PIF_TEST ... #endif`
  (compilação condicional, Cap. 5). Ele só roda no `make run`; os testes o ignoram.
- Se seu código entrar em laço infinito, o teste é interrompido após 5 segundos.

## Questões

| # | Questão | Origem | Assuntos |
|---|---------|--------|----------|
| 01 | Conversão de temperatura | Lista Cap. 2 – Q10 | operadores aritméticos, `float` |
| 02 | Ano bissexto | Lista Cap. 4 – Q08 | `if/else`, operadores lógicos, `%` |
| 03 | Fatorial com `long long` | Simulado – Q13 | laços, acumulador, `long long int` |
| 04 | Inversão de dígitos | Lista Cap. 3 – Q18 | `while`, `%` e `/` |
| 05 | Soma de primos em [A, B] | Lista Cap. 3 – Q26 | laços aninhados, funções |

## Estrutura

```
pif-tester/
├── exercicios/          ← os arquivos que VOCÊ edita
│   └── q01_temperatura.c
├── testes/              ← os testes de cada questão (não edite)
│   └── test_q01_temperatura.c
├── pif_test.h           ← mini framework de testes
├── scripts/testar.sh    ← compila, roda e calcula a média
└── Makefile
```

---

## Para monitores: adicionando uma questão

1. Crie `exercicios/qNN_nome.c` com: enunciado no comentário, protótipos com
   `/* SEU CODIGO AQUI */` e um retorno "stub" que **não** satisfaça nenhum caso
   de teste, e um `main()` dentro de `#ifndef PIF_TEST`.
2. Crie `testes/test_qNN_nome.c`:

```c
#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/qNN_nome.c"

int main() {
    PIF_INICIO("QNN - Titulo");
    PIF_CHECK_INT(minha_funcao(3), 9);
    PIF_CHECK_FLOAT(outra_funcao(1.5), 2.25);   /* tolerancia 0.01 */
    return PIF_FIM();
}
```

3. Confira que os testes **falham** com o stub e **passam** com o gabarito.

## Roadmap

- [x] **MVP:** 5 questões, teste individual e geral com média
- [ ] Mais questões por capítulo (Cap. 1 a 5)
- [ ] Gabarito em branch separada (`gabarito`)
- [ ] Testes de entrada/saída (`scanf`/`printf`) para questões que não viram função
- [ ] GitHub Actions: rodar os testes a cada push
- [ ] Organização por capítulo/dificuldade
