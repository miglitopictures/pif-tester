/*
 * Q042 - Soma de 1 ate N
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, acumulador
 *
 * ENUNCIADO
 *    Leia um inteiro N e mostre a soma 1 + 2 + ... + N usando um laco. Para N
 *    <= 0, a soma e 0.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_ate_n() com um laco (nao use a formula de Gauss).
 *
 * COMO TESTAR
 *   make test Q=42   -> roda os testes desta questao
 *   make run Q=42    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_ate_n(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("soma_ate_n(n) = %d\n", soma_ate_n(n));
    return 0;
}
#endif
