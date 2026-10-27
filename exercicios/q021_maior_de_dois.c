/*
 * Q021 - Maior de Dois com Operador Ternario
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: operador ternario (? :)
 *
 * ENUNCIADO
 *    Leia dois inteiros e mostre o maior deles, usando o operador ternario
 *    (sem if).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente maior_de_dois() usando ? :.
 *
 * COMO TESTAR
 *   make test Q=21   -> roda os testes desta questao
 *   make run Q=21    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int maior_de_dois(int a, int b) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a;
    int b;
    printf("a b: ");
    scanf("%d %d", &a, &b);
    printf("maior_de_dois(a, b) = %d\n", maior_de_dois(a, b));
    return 0;
}
#endif
