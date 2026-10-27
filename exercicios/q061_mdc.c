/*
 * Q061 - MDC pelo Algoritmo de Euclides
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, %
 *
 * ENUNCIADO
 *    Calcule o maximo divisor comum de dois inteiros nao negativos usando o
 *    algoritmo de Euclides: enquanto b != 0, troque (a, b) por (b, a % b).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente mdc().
 *
 * COMO TESTAR
 *   make test Q=61   -> roda os testes desta questao
 *   make run Q=61    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int mdc(int a, int b) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a;
    int b;
    printf("a b: ");
    scanf("%d %d", &a, &b);
    printf("mdc(a, b) = %d\n", mdc(a, b));
    return 0;
}
#endif
