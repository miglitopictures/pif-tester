/*
 * Q044 - Soma dos Quadrados
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Lista Cap. 3, Questao 14
 * Assuntos: for, acumulador
 *
 * ENUNCIADO
 *    Imprima os numeros de 1 a N acompanhados de seus quadrados e, ao final,
 *    a soma de todos os quadrados.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_quadrados(): retorna 1^2 + 2^2 + ... + n^2.
 *
 * COMO TESTAR
 *   make test Q=44   -> roda os testes desta questao
 *   make run Q=44    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int soma_quadrados(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) printf("%d -> %d\n", i, i * i);
    printf("Soma dos quadrados: %lld\n", soma_quadrados(n));
    return 0;
}
#endif
