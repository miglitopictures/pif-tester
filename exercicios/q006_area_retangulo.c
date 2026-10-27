/*
 * Q006 - Area do Retangulo
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: tipo float, scanf/printf
 *
 * ENUNCIADO
 *    Leia a base e a altura de um retangulo (valores reais) e mostre a sua
 *    area.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente area_retangulo(): retorna base * altura.
 *
 * COMO TESTAR
 *   make test Q=6   -> roda os testes desta questao
 *   make run Q=6    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float area_retangulo(float base, float altura) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float base;
    float altura;
    printf("base altura: ");
    scanf("%f %f", &base, &altura);
    printf("area_retangulo(base, altura) = %.2f\n", area_retangulo(base, altura));
    return 0;
}
#endif
