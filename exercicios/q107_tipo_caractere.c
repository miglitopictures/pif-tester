/*
 * Q107 - Classificacao de Caractere
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if, intervalos de char
 *
 * ENUNCIADO
 *    Leia um caractere e diga se ele e letra, digito, espaco ou outro
 *    simbolo. Nao use <ctype.h>.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente tipo_caractere(): retorna LETRA, DIGITO, ESPACO ou OUTRO.
 *
 * DICA
 *    '[' fica entre 'Z' e 'a' na tabela ASCII. c >= 'A' && c <= 'z' nao
 *    basta!
 *
 * COMO TESTAR
 *   make test Q=107   -> roda os testes desta questao
 *   make run Q=107    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define OUTRO  0
#define LETRA  1
#define DIGITO 2
#define ESPACO 3

int tipo_caractere(char c) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    char c;
    printf("c: ");
    scanf(" %c", &c);
    printf("tipo_caractere(c) = %d\n", tipo_caractere(c));
    return 0;
}
#endif
