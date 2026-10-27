/*
 * Q123 - MDC Recursivo (Euclides)
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao
 *
 * ENUNCIADO
 *    Calcule o MDC recursivamente: mdc(a, 0) = a e mdc(a, b) = mdc(b, a % b).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente mdc_rec(). Implemente de forma RECURSIVA (a funcao chama a si
 *    mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=123   -> roda os testes desta questao
 *   make run Q=123    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int mdc_rec(int a, int b) {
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
    printf("mdc_rec(a, b) = %d\n", mdc_rec(a, b));
    return 0;
}
#endif
