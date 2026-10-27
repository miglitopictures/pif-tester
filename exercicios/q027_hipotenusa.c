/*
 * Q027 - Teorema de Pitagoras
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 20
 * Assuntos: <math.h>, sqrt(), pow()
 *
 * ENUNCIADO
 *    Leia os dois catetos de um triangulo retangulo e mostre o comprimento da
 *    hipotenusa.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente hipotenusa().
 *
 * COMO TESTAR
 *   make test Q=27   -> roda os testes desta questao
 *   make run Q=27    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

float hipotenusa(float a, float b) {
    return sqrt(pow(a, 2) + pow(b, 2));
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float a;
    float b;
    printf("a b: ");
    scanf("%f %f", &a, &b);
    printf("hipotenusa(a, b) = %.2f\n", hipotenusa(a, b));
    return 0;
}
#endif
