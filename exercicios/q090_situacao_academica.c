/*
 * Q090 - Media Ponderada e Situacao Academica
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 09
 * Assuntos: if/else if encadeado
 *
 * ENUNCIADO
 *    Leia as notas do Laboratorio (peso 2), da Avaliacao Semestral (peso 3) e
 *    do Exame Final (peso 5). Calcule a media ponderada e a situacao: abaixo
 *    de 3.0 Reprovado; de 3.0 a 4.9 Em Recuperacao; 5.0 ou mais Aprovado.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente media_ponderada() e situacao(). situacao() retorna uma das
 *    constantes REPROVADO, RECUPERACAO ou APROVADO, ja definidas no arquivo.
 *
 * COMO TESTAR
 *   make test Q=90   -> roda os testes desta questao
 *   make run Q=90    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define REPROVADO   0
#define RECUPERACAO 1
#define APROVADO    2

float media_ponderada(float lab, float sem, float fin) {
    /* SEU CODIGO AQUI */
    return -1;
}

int situacao(float media) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float lab;
    float sem;
    float fin;
    printf("lab sem fin: ");
    scanf("%f %f %f", &lab, &sem, &fin);
    printf("media_ponderada(lab, sem, fin) = %.2f\n", media_ponderada(lab, sem, fin));
    float media;
    printf("media: ");
    scanf("%f", &media);
    printf("situacao(media) = %d\n", situacao(media));
    return 0;
}
#endif
