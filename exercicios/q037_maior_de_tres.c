/*
 * Q037 - Maior de Tres com Ternario
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: operador ternario aninhado
 *
 * ENUNCIADO
 *    Leia tres inteiros e mostre o maior deles usando apenas o operador
 *    ternario (sem if).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente maior_de_tres().
 *
 * COMO TESTAR
 *   make test Q=37   -> roda os testes desta questao
 *   make run Q=37    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int maior_de_tres(int a, int b, int c) {
    int greater = a > b ? a : b;
    return greater > c ? greater : c;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a;
    int b;
    int c;
    printf("a b c: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("maior_de_tres(a, b, c) = %d\n", maior_de_tres(a, b, c));
    return 0;
}
#endif
