/*
 * Q086 - Vogal ou Consoante (switch)
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: switch-case com varios case
 *
 * ENUNCIADO
 *    Leia uma letra e diga se e vogal (a, e, i, o, u), maiuscula ou
 *    minuscula.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_vogal() com switch: retorna 1 se for vogal, 0 caso
 *    contrario.
 *
 * DICA
 *    Varios case podem cair no mesmo bloco se voce nao colocar break entre
 *    eles.
 *
 * COMO TESTAR
 *   make test Q=86   -> roda os testes desta questao
 *   make run Q=86    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_vogal(char c) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    char c;
    printf("c: ");
    scanf(" %c", &c);
    printf("eh_vogal(c) = %d\n", eh_vogal(c));
    return 0;
}
#endif
