/*
 * Q016 - Geometria do Circulo
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 17
 * Assuntos: constantes, float
 *
 * ENUNCIADO
 *    Leia o raio de um circulo e calcule a sua area (A = PI * R^2) e a sua
 *    circunferencia (C = 2 * PI * R), com PI = 3.141593.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente area_circulo() e circunferencia().
 *
 * COMO TESTAR
 *   make test Q=16   -> roda os testes desta questao
 *   make run Q=16    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define PI 3.141593

float area_circulo(float r) {
    /* SEU CODIGO AQUI */
    return 0;
}

float circunferencia(float r) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float r;
    printf("r: ");
    scanf("%f", &r);
    printf("area_circulo(r) = %.2f\n", area_circulo(r));
    printf("circunferencia(r) = %.2f\n", circunferencia(r));
    return 0;
}
#endif
