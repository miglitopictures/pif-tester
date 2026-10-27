/*
 * Q026 - Formula de Heron
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 14 / Simulado, Questao 9
 * Assuntos: <math.h>, sqrt()
 *
 * ENUNCIADO
 *    Calcule a area de um triangulo qualquer a partir dos tres lados a, b e
 *    c. O semiperimetro e p = (a + b + c) / 2.0 e a area e sqrt(p * (p - a) *
 *    (p - b) * (p - c)). Lembre de compilar com -lm (o Makefile ja faz isso).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente area_heron(). Considere que os lados sempre formam um
 *    triangulo.
 *
 * COMO TESTAR
 *   make test Q=26   -> roda os testes desta questao
 *   make run Q=26    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

double area_heron(double a, double b, double c) {
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double a;
    double b;
    double c;
    printf("a b c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    printf("area_heron(a, b, c) = %.4f\n", area_heron(a, b, c));
    return 0;
}
#endif
