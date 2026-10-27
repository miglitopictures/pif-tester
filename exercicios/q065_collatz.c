/*
 * Q065 - Conjectura de Collatz
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, decisao no laco
 *
 * ENUNCIADO
 *    Partindo de n > 0: se n e par, n = n / 2; se e impar, n = 3n + 1. Repita
 *    ate chegar em 1. Conte quantos passos foram necessarios.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente collatz_passos(). collatz_passos(1) = 0.
 *
 * COMO TESTAR
 *   make test Q=65   -> roda os testes desta questao
 *   make run Q=65    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int collatz_passos(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("collatz_passos(n) = %d\n", collatz_passos(n));
    return 0;
}
#endif
