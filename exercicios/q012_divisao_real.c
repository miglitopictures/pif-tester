/*
 * Q012 - Divisao Real entre Inteiros (cast)
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 09
 * Assuntos: cast de tipos, divisao
 *
 * ENUNCIADO
 *    Leia dois inteiros e mostre o resultado da divisao real entre eles, sem
 *    perder as casas decimais. Considere que b nunca e zero.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente divisao_real(): retorna a / b como numero real.
 *
 * DICA
 *    Use um cast: (float)a / b. Por que (float)(a / b) nao funciona?
 *
 * COMO TESTAR
 *   make test Q=12   -> roda os testes desta questao
 *   make run Q=12    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float divisao_real(int a, int b) {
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
    printf("divisao_real(a, b) = %.2f\n", divisao_real(a, b));
    return 0;
}
#endif
