/*
 * Q019 - Maiuscula para Minuscula via ASCII
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 22
 * Assuntos: char, aritmetica ASCII
 *
 * ENUNCIADO
 *    Leia uma letra MAIUSCULA e converta para minuscula usando aritmetica na
 *    tabela ASCII. Nao use <ctype.h>.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente para_minuscula(): recebe uma letra maiuscula e retorna a
 *    minuscula correspondente.
 *
 * DICA
 *    A distancia entre 'a' e 'A' na tabela ASCII e 32.
 *
 * COMO TESTAR
 *   make test Q=19   -> roda os testes desta questao
 *   make run Q=19    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

char para_minuscula(char c) {
    /* SEU CODIGO AQUI */
    return c + 32;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    char c;
    printf("c: ");
    scanf(" %c", &c);
    printf("para_minuscula(c) = '%c'\n", para_minuscula(c));
    return 0;
}
#endif
