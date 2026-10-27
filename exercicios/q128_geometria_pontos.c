/*
 * Q128 - Distancia e Perimetro
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: funcoes que chamam funcoes, sqrt()
 *
 * ENUNCIADO
 *    Dados pontos no plano, calcule a distancia entre dois pontos e o
 *    perimetro de um triangulo formado por tres pontos.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente distancia() e perimetro_triangulo(). O perimetro deve REUSAR
 *    distancia().
 *
 * COMO TESTAR
 *   make test Q=128   -> roda os testes desta questao
 *   make run Q=128    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

double distancia(double x1, double y1, double x2, double y2) {
    /* SEU CODIGO AQUI */
    return -1;
}

double perimetro_triangulo(double x1, double y1, double x2, double y2, double x3, double y3) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double x1;
    double y1;
    double x2;
    double y2;
    printf("x1 y1 x2 y2: ");
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);
    printf("distancia(x1, y1, x2, y2) = %.4f\n", distancia(x1, y1, x2, y2));
    double x3;
    double y3;
    printf("x1 y1 x2 y2 x3 y3: ");
    scanf("%lf %lf %lf %lf %lf %lf", &x1, &y1, &x2, &y2, &x3, &y3);
    printf("perimetro_triangulo(x1, y1, x2, y2, x3, y3) = %.4f\n", perimetro_triangulo(x1, y1, x2, y2, x3, y3));
    return 0;
}
#endif
