/*
 * Q091 - Ordenacao de Tres Valores
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 11
 * Assuntos: if/else, comparacoes
 *
 * ENUNCIADO
 *    Leia tres inteiros e mostre-os em ordem crescente, usando apenas
 *    estruturas de decisao (sem vetores).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente menor_de_tres(), meio_de_tres() e maior_de_tres(). O main ja
 *    imprime em ordem.
 *
 * COMO TESTAR
 *   make test Q=91   -> roda os testes desta questao
 *   make run Q=91    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int menor_de_tres(int a, int b, int c) {
    /* SEU CODIGO AQUI */
    return 0;
}

int maior_de_tres(int a, int b, int c) {
    /* SEU CODIGO AQUI */
    return 0;
}

int meio_de_tres(int a, int b, int c) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a, b, c;
    printf("Tres inteiros: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("%d %d %d\n", menor_de_tres(a, b, c), meio_de_tres(a, b, c), maior_de_tres(a, b, c));
    return 0;
}
#endif
