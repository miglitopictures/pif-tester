/*
 * Q015 - Areas de Figuras Planas
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 13
 * Assuntos: operadores aritmeticos, float
 *
 * ENUNCIADO
 *    Calcule a area de um quadrado de lado L e a area de um triangulo
 *    retangulo de base B e altura H. Todos os valores sao reais.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente area_quadrado() e area_triangulo_retangulo().
 *
 * COMO TESTAR
 *   make test Q=15   -> roda os testes desta questao
 *   make run Q=15    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float area_quadrado(float lado) {
    /* SEU CODIGO AQUI */
    return lado * lado;
}

float area_triangulo_retangulo(float base, float altura) {
    /* SEU CODIGO AQUI */
    return (base * altura) / 2;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float lado;
    printf("lado: ");
    scanf("%f", &lado);
    printf("area_quadrado(lado) = %.2f\n", area_quadrado(lado));
    float base;
    float altura;
    printf("base altura: ");
    scanf("%f %f", &base, &altura);
    printf("area_triangulo_retangulo(base, altura) = %.2f\n", area_triangulo_retangulo(base, altura));
    return 0;
}
#endif
