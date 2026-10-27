/*
 * Q105 - Jogo de Adivinhar a Letra (dica)
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 21 (adaptada)
 * Assuntos: comparacao de char
 *
 * ENUNCIADO
 *    No jogo, o computador sorteia uma letra e o jogador tenta adivinhar. A
 *    cada palpite, o jogo diz se a letra secreta vem ANTES ou DEPOIS do
 *    palpite no alfabeto.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente dica_letra(): retorna ANTES se a secreta vem antes do
 *    palpite, DEPOIS se vem depois, ou ACERTOU.
 *
 * COMO TESTAR
 *   make test Q=105   -> roda os testes desta questao
 *   make run Q=105    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define ANTES   1
#define DEPOIS  2
#define ACERTOU 3

int dica_letra(char secreta, char palpite) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
#include <stdlib.h>
#include <time.h>
int main() {
    srand(time(NULL));
    char secreta = rand() % 26 + 'a', palpite;
    int tentativas = 0, r;
    do {
        printf("Palpite: ");
        scanf(" %c", &palpite);
        tentativas++;
        r = dica_letra(secreta, palpite);
        if (r == ANTES) printf("A letra vem ANTES de %c\n", palpite);
        if (r == DEPOIS) printf("A letra vem DEPOIS de %c\n", palpite);
    } while (r != ACERTOU);
    printf("Parabens! Acertou em %d tentativas.\n", tentativas);
    return 0;
}
#endif
