/*
 * Q057 - Quadrado Vazado (Moldura)
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 23
 * Assuntos: lacos aninhados, condicionais
 *
 * ENUNCIADO
 *    Leia L (3 a 20) e desenhe um quadrado vazado de lado L com o caractere
 *    'X'. Para L = 5:
 *    XXXXX
 *    X   X
 *    X   X
 *    X   X
 *    XXXXX
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente moldura(): recebe L, a linha e a coluna (ambas comecando em
 *    1) e retorna o caractere daquela posicao: 'X' na borda, ' ' (espaco) no
 *    miolo. O main ja desenha a figura usando sua funcao.
 *
 * COMO TESTAR
 *   make test Q=57   -> roda os testes desta questao
 *   make run Q=57    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

char moldura(int L, int lin, int col) {
    /* SEU CODIGO AQUI */
    return '?';
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int L;
    printf("L: ");
    scanf("%d", &L);
    for (int lin = 1; lin <= L; lin++) {
        for (int col = 1; col <= L; col++) printf("%c", moldura(L, lin, col));
        printf("\n");
    }
    return 0;
}
#endif
