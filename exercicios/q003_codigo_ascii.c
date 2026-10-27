/*
 * Q003 - Codigo ASCII de um Caractere
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 21
 * Assuntos: tipo char, tabela ASCII
 *
 * ENUNCIADO
 *    A tabela ASCII associa cada caractere a um numero inteiro. Leia um
 *    caractere e mostre o seu codigo ASCII.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente codigo_ascii(): retorna o codigo inteiro do caractere c.
 *
 * DICA
 *    Em C, um char ja E um numero pequeno. Experimente printf("%d", 'A').
 *
 * COMO TESTAR
 *   make test Q=3   -> roda os testes desta questao
 *   make run Q=3    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int codigo_ascii(char c) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    char c;
    printf("c: ");
    scanf(" %c", &c);
    printf("codigo_ascii(c) = %d\n", codigo_ascii(c));
    return 0;
}
#endif
