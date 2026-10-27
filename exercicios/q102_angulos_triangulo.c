/*
 * Q102 - Triangulo pelos Angulos Internos
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 24
 * Assuntos: if/else if, operadores logicos
 *
 * ENUNCIADO
 *    Leia tres angulos inteiros. O triangulo e valido se todos forem
 *    positivos e a soma for 180. Classifique: retangulo (um angulo de 90),
 *    obtusangulo (um angulo maior que 90) ou acutangulo (todos menores que
 *    90).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente classifica_angulos(): retorna INVALIDO, RETANGULO,
 *    OBTUSANGULO ou ACUTANGULO.
 *
 * COMO TESTAR
 *   make test Q=102   -> roda os testes desta questao
 *   make run Q=102    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define INVALIDO    0
#define RETANGULO   1
#define OBTUSANGULO 2
#define ACUTANGULO  3

int classifica_angulos(int a, int b, int c) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a;
    int b;
    int c;
    printf("a b c: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("classifica_angulos(a, b, c) = %d\n", classifica_angulos(a, b, c));
    return 0;
}
#endif
