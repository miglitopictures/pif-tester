/*
 * Q028 - Media Simples e Ponderada de Quatro Notas
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 15
 * Assuntos: precedencia, float
 *
 * ENUNCIADO
 *    Leia quatro notas. Calcule a media aritmetica simples e a media
 *    ponderada, com peso 1 para as provas 1 e 2 e peso 2 para as provas 3 e
 *    4.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente media_simples() e media_ponderada().
 *
 * DICA
 *    Na ponderada, divida pela soma dos pesos (1 + 1 + 2 + 2).
 *
 * COMO TESTAR
 *   make test Q=28   -> roda os testes desta questao
 *   make run Q=28    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float media_simples(float n1, float n2, float n3, float n4) {
    return (n1 + n2 + n3 + n4) / 4;
}

float media_ponderada(float n1, float n2, float n3, float n4) {
    return (n1 + n2 + (2*n3) + (2*n4)) / (1+1+2+2);
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float n1;
    float n2;
    float n3;
    float n4;
    printf("n1 n2 n3 n4: ");
    scanf("%f %f %f %f", &n1, &n2, &n3, &n4);
    printf("media_simples(n1, n2, n3, n4) = %.2f\n", media_simples(n1, n2, n3, n4));
    printf("media_ponderada(n1, n2, n3, n4) = %.2f\n", media_ponderada(n1, n2, n3, n4));
    return 0;
}
#endif
