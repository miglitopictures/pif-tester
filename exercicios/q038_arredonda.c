/*
 * Q038 - Arredondamento com Cast
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: cast de tipos, ternario
 *
 * ENUNCIADO
 *    Arredonde um numero real para o inteiro mais proximo (0.5 arredonda para
 *    longe do zero), sem usar round().
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente arredonda().
 *
 * DICA
 *    (int) apenas CORTA a parte decimal. Somar 0.5 antes ajuda... mas e os
 *    negativos?
 *
 * COMO TESTAR
 *   make test Q=38   -> roda os testes desta questao
 *   make run Q=38    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

// int arredonda(float x) {
//     float resto = x - (int) x;
//     if (resto >= 0.5) { x += (1 - resto); }
//     else { x -= resto; }
//     return x;
// }

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float x;
    printf("x: ");
    scanf("%f", &x);
    printf("arredonda(x) = %d\n", arredonda(x));
    return 0;
}
#endif
