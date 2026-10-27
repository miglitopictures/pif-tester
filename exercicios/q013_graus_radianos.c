/*
 * Q013 - Graus para Radianos
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 11
 * Assuntos: constantes (#define), float
 *
 * ENUNCIADO
 *    Leia um angulo em graus e converta para radianos. Use radianos = graus *
 *    (PI / 180.0), com PI = 3.141593.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente graus_para_radianos(). A constante PI ja esta definida.
 *
 * COMO TESTAR
 *   make test Q=13   -> roda os testes desta questao
 *   make run Q=13    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define PI 3.141593

float graus_para_radianos(float graus) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float graus;
    printf("graus: ");
    scanf("%f", &graus);
    printf("graus_para_radianos(graus) = %.2f\n", graus_para_radianos(graus));
    return 0;
}
#endif
