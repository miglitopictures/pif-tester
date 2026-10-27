/*
 * Q122 - Fibonacci Recursivo
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Slides Cap. 5 (funcoes recursivas)
 * Assuntos: recursao com duas chamadas
 *
 * ENUNCIADO
 *    Calcule o n-esimo termo de Fibonacci recursivamente: fib(1) = fib(2) = 1
 *    e fib(n) = fib(n-1) + fib(n-2).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente fibonacci_rec(). Implemente de forma RECURSIVA (a funcao
 *    chama a si mesma; sem for/while).
 *
 * DICA
 *    Experimente fibonacci_rec(45) no make run e compare com a versao com
 *    laco (Cap. 3). Por que e tao lenta?
 *
 * COMO TESTAR
 *   make test Q=122   -> roda os testes desta questao
 *   make run Q=122    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int fibonacci_rec(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("fibonacci_rec(n) = %d\n", fibonacci_rec(n));
    return 0;
}
#endif
