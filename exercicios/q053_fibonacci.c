/*
 * Q053 - N-esimo Termo de Fibonacci
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 19
 * Assuntos: for, variaveis auxiliares
 *
 * ENUNCIADO
 *    A sequencia de Fibonacci e 1, 1, 2, 3, 5, 8, 13, 21, ... Leia N e mostre
 *    o N-esimo termo, listando todos os termos ate ele.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente fibonacci() com um laco: fibonacci(1) = 1, fibonacci(2) = 1,
 *    fibonacci(3) = 2...
 *
 * COMO TESTAR
 *   make test Q=53   -> roda os testes desta questao
 *   make run Q=53    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int fibonacci(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) printf("%d ", fibonacci(i));
    printf("\nTermo %d: %d\n", n, fibonacci(n));
    return 0;
}
#endif
