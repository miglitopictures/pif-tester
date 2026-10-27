/*
 * Q025 - Geometria da Esfera
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 18 / Simulado, Questao 8
 * Assuntos: fracoes em ponto flutuante, constantes
 *
 * ENUNCIADO
 *    Leia o raio de uma esfera e calcule a area da superficie (A = 4 * PI *
 *    R^2) e o volume (V = (4.0/3.0) * PI * R^3), com PI = 3.141593.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente area_esfera() e volume_esfera().
 *
 * DICA
 *    4/3 em C vale 1. Ja 4.0/3.0 vale 1.333...
 *
 * COMO TESTAR
 *   make test Q=25   -> roda os testes desta questao
 *   make run Q=25    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define PI 3.141593

float area_esfera(float r) {
    /* SEU CODIGO AQUI */
    return 4 * PI * r * r;
}

float volume_esfera(float r) {
    return (4.0/3.0) * PI * r * r * r;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float r;
    printf("r: ");
    scanf("%f", &r);
    printf("area_esfera(r) = %.2f\n", area_esfera(r));
    printf("volume_esfera(r) = %.2f\n", volume_esfera(r));
    return 0;
}
#endif
