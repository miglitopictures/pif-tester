/*
 * Q078 - Numeros Amigos
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, composicao de funcoes
 *
 * ENUNCIADO
 *    Dois numeros distintos a e b sao amigos se a soma dos divisores proprios
 *    de a e b, e a de b e a. Ex: 220 e 284.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_divisores_proprios() e sao_amigos() (1 ou 0).
 *
 * COMO TESTAR
 *   make test Q=78   -> roda os testes desta questao
 *   make run Q=78    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_divisores_proprios(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int sao_amigos(int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("soma_divisores_proprios(n) = %d\n", soma_divisores_proprios(n));
    int a;
    int b;
    printf("a b: ");
    scanf("%d %d", &a, &b);
    printf("sao_amigos(a, b) = %d\n", sao_amigos(a, b));
    return 0;
}
#endif
