/*
 * Q048 - Soma de um Intervalo Crescente ou Decrescente
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Lista Cap. 3, Questao 11 (adaptada)
 * Assuntos: for, while, decisao dentro de laco
 *
 * ENUNCIADO
 *    Leia dois inteiros A e B quaisquer e imprima todos os inteiros entre
 *    eles (em ordem crescente se A <= B, decrescente se A > B).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_intervalo(): retorna a soma de todos os inteiros no
 *    intervalo fechado entre a e b, qualquer que seja a ordem.
 *
 * COMO TESTAR
 *   make test Q=48   -> roda os testes desta questao
 *   make run Q=48    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_intervalo(int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a, b;
    printf("A e B: ");
    scanf("%d %d", &a, &b);
    if (a <= b) for (int i = a; i <= b; i++) printf("%d ", i);
    else        for (int i = a; i >= b; i--) printf("%d ", i);
    printf("\nSoma: %d\n", soma_intervalo(a, b));
    return 0;
}
#endif
