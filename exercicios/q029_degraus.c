/*
 * Q029 - Quantidade de Degraus da Escada
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 16
 * Assuntos: conversao de unidades, ceil()
 *
 * ENUNCIADO
 *    Leia a altura de cada degrau (em centimetros) e a altura total que se
 *    deseja alcancar (em metros). Mostre o numero MINIMO de degraus que
 *    precisam ser subidos para alcancar (ou passar) essa altura.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente degraus().
 *
 * DICA
 *    Primeiro deixe tudo na mesma unidade. Se sobrar um pedacinho, precisa de
 *    mais um degrau: veja ceil().
 *
 * COMO TESTAR
 *   make test Q=29   -> roda os testes desta questao
 *   make run Q=29    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

int degraus(float degrau_cm, float altura_m) {
    /* SEU CODIGO AQUI */
    return ceil((altura_m * 100) / degrau_cm);
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float degrau_cm;
    float altura_m;
    printf("degrau_cm altura_m: ");
    scanf("%f %f", &degrau_cm, &altura_m);
    printf("degraus(degrau_cm, altura_m) = %d\n", degraus(degrau_cm, altura_m));
    return 0;
}
#endif
