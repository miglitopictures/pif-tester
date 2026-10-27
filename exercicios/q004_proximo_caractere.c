/*
 * Q004 - Proximo Caractere da Tabela
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: tipo char, aritmetica com caracteres
 *
 * ENUNCIADO
 *    Leia um caractere e mostre o caractere seguinte na tabela ASCII (ex: 'a'
 *    vira 'b').
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente proximo_caractere(): retorna o caractere seguinte a c.
 *
 * COMO TESTAR
 *   make test Q=4   -> roda os testes desta questao
 *   make run Q=4    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

char proximo_caractere(char c) {
    /* SEU CODIGO AQUI */
    return '?';
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    char c;
    printf("c: ");
    scanf(" %c", &c);
    printf("proximo_caractere(c) = '%c'\n", proximo_caractere(c));
    return 0;
}
#endif
