/*
 * Q03 - Fatorial com long long int
 * Origem: Simulado Cap. 1-2-3, Questao 13 (e Lista Cap. 3, Questao 13)
 * Assuntos: lacos de repeticao, acumulador, tipo long long int
 *
 * ENUNCIADO
 *   Calcule o fatorial de um inteiro N (N!). Lembre que 0! = 1 e 1! = 1.
 *   Use long long int no resultado para evitar estouro e trate entradas
 *   invalidas (numeros negativos).
 *
 * O QUE VOCE DEVE FAZER
 *   Implemente fatorial():
 *     - retorna n! para n >= 0
 *     - retorna -1 se n for negativo (entrada invalida)
 *
 * DICA
 *   20! = 2432902008176640000. Esse numero cabe em um int?
 *
 * COMO TESTAR
 *   make test Q=03   -> roda os testes desta questao
 *   make run Q=03    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int fatorial(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("Digite N: ");
    scanf("%d", &n);
    long long int r = fatorial(n);
    if (r == -1)
        printf("Entrada invalida: N deve ser >= 0.\n");
    else
        printf("%d! = %lld\n", n, r);
    return 0;
}
#endif
