/*
 * Q071 - Numeros Triangulares
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, while
 *
 * ENUNCIADO
 *    Os numeros triangulares sao 1, 3, 6, 10, 15, ... (o n-esimo e 1 + 2 +
 *    ... + n).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente triangular() (o n-esimo triangular, com laco) e
 *    eh_triangular() (1 se x for triangular, 0 caso contrario; x >= 1).
 *
 * COMO TESTAR
 *   make test Q=71   -> roda os testes desta questao
 *   make run Q=71    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int triangular(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int eh_triangular(int x) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("triangular(n) = %d\n", triangular(n));
    int x;
    printf("x: ");
    scanf("%d", &x);
    printf("eh_triangular(x) = %d\n", eh_triangular(x));
    return 0;
}
#endif
