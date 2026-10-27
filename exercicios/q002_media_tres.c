/*
 * Q002 - Media de Tres Numeros
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: tipo float, expressoes, precedencia
 *
 * ENUNCIADO
 *    Leia tres numeros reais e mostre a media aritmetica deles.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente media_tres(): retorna a media dos tres valores.
 *
 * DICA
 *    Sem parenteses, a + b + c / 3 divide so o c. Precedencia importa!
 *
 * COMO TESTAR
 *   make test Q=2   -> roda os testes desta questao
 *   make run Q=2    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float media_tres(float a, float b, float c) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float a;
    float b;
    float c;
    printf("a b c: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("media_tres(a, b, c) = %.2f\n", media_tres(a, b, c));
    return 0;
}
#endif
