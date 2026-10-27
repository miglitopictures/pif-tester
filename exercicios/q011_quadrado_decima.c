/*
 * Q011 - Quadrado e Decima Parte
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 08
 * Assuntos: divisao inteira x real
 *
 * ENUNCIADO
 *    Leia um numero inteiro e mostre o seu quadrado (inteiro) e a sua decima
 *    parte (real), sem truncamento.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente quadrado() e decima_parte().
 *
 * DICA
 *    n / 10 com n inteiro descarta a parte decimal. E n / 10.0?
 *
 * COMO TESTAR
 *   make test Q=11   -> roda os testes desta questao
 *   make run Q=11    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int quadrado(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

float decima_parte(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("quadrado(n) = %d\n", quadrado(n));
    printf("decima_parte(n) = %.2f\n", decima_parte(n));
    return 0;
}
#endif
