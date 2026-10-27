/*
 * Q112 - Equacao do Segundo Grau (Bhaskara)
 * Capitulo 4 - Comandos de Decisao | Dificuldade: dificil
 * Origem: Lista Cap. 4, Questao 20
 * Assuntos: if/else if, sqrt()
 *
 * ENUNCIADO
 *    Leia a, b e c (a != 0) de ax^2 + bx + c = 0. Calcule delta = b^2 - 4ac.
 *    Se delta < 0, nao ha raizes reais; se delta == 0, ha uma raiz; se delta
 *    > 0, ha duas.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente num_raizes() (0, 1 ou 2) e maior_raiz() (a maior raiz real;
 *    so sera chamada quando delta >= 0).
 *
 * DICA
 *    Com a < 0, a raiz com +sqrt(delta) e a MENOR!
 *
 * COMO TESTAR
 *   make test Q=112   -> roda os testes desta questao
 *   make run Q=112    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

int num_raizes(double a, double b, double c) {
    /* SEU CODIGO AQUI */
    return -999;
}

double maior_raiz(double a, double b, double c) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double a;
    double b;
    double c;
    printf("a b c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    printf("num_raizes(a, b, c) = %d\n", num_raizes(a, b, c));
    printf("maior_raiz(a, b, c) = %.4f\n", maior_raiz(a, b, c));
    return 0;
}
#endif
