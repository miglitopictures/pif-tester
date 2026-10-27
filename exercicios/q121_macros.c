/*
 * Q121 - Macros com Parametros
 * Capitulo 5 - Funcoes | Dificuldade: facil
 * Origem: Slides Cap. 5 (pre-processamento: macros)
 * Assuntos: #define, macros com parametros
 *
 * ENUNCIADO
 *    Macros sao substituicoes de texto feitas ANTES da compilacao. Defina as
 *    macros QUADRADO(x), MAIOR(a, b), MENOR(a, b) e ABS(x).
 *
 * O QUE VOCE DEVE FAZER
 *    Substitua as definicoes de exemplo (que retornam -999) pelas macros
 *    corretas. Os testes usam expressoes como QUADRADO(1 + 2) e 100 /
 *    QUADRADO(5): pense nos parenteses!
 *
 * DICA
 *    #define QUADRADO(x) x * x transforma QUADRADO(1 + 2) em 1 + 2 * 1 + 2.
 *    Coloque parenteses em volta de cada parametro E da expressao inteira.
 *
 * COMO TESTAR
 *   make test Q=121   -> roda os testes desta questao
 *   make run Q=121    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

/* SUAS MACROS AQUI (troque o (-999) pela expressao correta) */
#define QUADRADO(x) (-999)
#define MAIOR(a, b) (-999)
#define MENOR(a, b) (-999)
#define ABS(x) (-999)

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a, b;
    printf("Dois inteiros: ");
    scanf("%d %d", &a, &b);
    printf("QUADRADO(a + b) = %d\n", QUADRADO(a + b));
    printf("MAIOR(a, b) = %d | MENOR(a, b) = %d\n", MAIOR(a, b), MENOR(a, b));
    printf("ABS(a - b) = %d\n", ABS(a - b));
    return 0;
}
#endif
