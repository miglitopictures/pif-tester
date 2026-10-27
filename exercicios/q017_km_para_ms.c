/*
 * Q017 - Velocidade: km/h para m/s
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 24
 * Assuntos: divisao real
 *
 * ENUNCIADO
 *    Leia uma velocidade em km/h e mostre o valor em m/s. Use m/s = km/h /
 *    3.6.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente kmh_para_ms().
 *
 * COMO TESTAR
 *   make test Q=17   -> roda os testes desta questao
 *   make run Q=17    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float kmh_para_ms(float kmh) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float kmh;
    printf("kmh: ");
    scanf("%f", &kmh);
    printf("kmh_para_ms(kmh) = %.2f\n", kmh_para_ms(kmh));
    return 0;
}
#endif
