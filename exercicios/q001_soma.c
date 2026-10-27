/*
 * Q001 - Soma de Dois Inteiros
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: variaveis, tipo int, expressoes
 *
 * ENUNCIADO
 *    Leia dois numeros inteiros e mostre a soma deles.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma(): retorna a + b.
 *
 * COMO TESTAR
 *   make test Q=1   -> roda os testes desta questao
 *   make run Q=1    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma(int a, int b) {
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
    printf("soma(a, b) = %d\n", soma(a, b));
    return 0;
}
#endif
