/*
 * Q055 - Soma de Primos em [A, B]
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 26
 * Assuntos: lacos aninhados, funcoes
 *
 * ENUNCIADO
 *    Leia dois inteiros positivos A e B (A < B). Liste os primos no intervalo
 *    fechado [A, B] e, ao final, mostre a soma deles.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_primo() (1 se primo, 0 se nao; 0 e 1 NAO sao primos) e
 *    soma_primos_intervalo() (soma dos primos em [a, b], ou 0 se nao houver).
 *    Reaproveite eh_primo() na segunda.
 *
 * COMO TESTAR
 *   make test Q=55   -> roda os testes desta questao
 *   make run Q=55    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_primo(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int soma_primos_intervalo(int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a, b;
    printf("Digite A e B (A < B): ");
    scanf("%d %d", &a, &b);
    printf("Primos em [%d, %d]:", a, b);
    for (int i = a; i <= b; i++)
        if (eh_primo(i)) printf(" %d", i);
    printf("\nSoma: %d\n", soma_primos_intervalo(a, b));
    return 0;
}
#endif
