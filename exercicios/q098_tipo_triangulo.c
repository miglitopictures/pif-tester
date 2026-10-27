/*
 * Q098 - Existencia e Tipo de Triangulo
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 19
 * Assuntos: if/else if, operadores logicos
 *
 * ENUNCIADO
 *    Leia tres lados A, B e C. Verifique a condicao de existencia (cada lado
 *    menor que a soma dos outros dois) e classifique: equilatero (3 iguais),
 *    isosceles (2 iguais) ou escaleno (todos diferentes).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente tipo_triangulo(): retorna INVALIDO, EQUILATERO, ISOSCELES ou
 *    ESCALENO (constantes ja definidas).
 *
 * DICA
 *    Verifique a existencia ANTES de classificar.
 *
 * COMO TESTAR
 *   make test Q=98   -> roda os testes desta questao
 *   make run Q=98    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define INVALIDO   0
#define EQUILATERO 1
#define ISOSCELES  2
#define ESCALENO   3

int tipo_triangulo(float a, float b, float c) {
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
    printf("tipo_triangulo(a, b, c) = %d\n", tipo_triangulo(a, b, c));
    return 0;
}
#endif
