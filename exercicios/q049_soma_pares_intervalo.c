/*
 * Q049 - Soma dos Pares em [A, B]
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, %
 *
 * ENUNCIADO
 *    Leia A e B (A <= B) e mostre a soma de todos os numeros pares no
 *    intervalo fechado [A, B].
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_pares_intervalo().
 *
 * COMO TESTAR
 *   make test Q=49   -> roda os testes desta questao
 *   make run Q=49    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_pares_intervalo(int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a;
    int b;
    printf("a b: ");
    scanf("%d %d", &a, &b);
    printf("soma_pares_intervalo(a, b) = %d\n", soma_pares_intervalo(a, b));
    return 0;
}
#endif
