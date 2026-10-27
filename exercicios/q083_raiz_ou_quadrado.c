/*
 * Q083 - Raiz Quadrada ou Quadrado
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Lista Cap. 4, Questao 07
 * Assuntos: if/else, sqrt()
 *
 * ENUNCIADO
 *    Leia um numero real. Se for positivo ou zero, mostre a raiz quadrada; se
 *    for negativo, mostre o quadrado.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente raiz_ou_quadrado().
 *
 * COMO TESTAR
 *   make test Q=83   -> roda os testes desta questao
 *   make run Q=83    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

double raiz_ou_quadrado(double x) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double x;
    printf("x: ");
    scanf("%lf", &x);
    printf("raiz_ou_quadrado(x) = %.4f\n", raiz_ou_quadrado(x));
    return 0;
}
#endif
