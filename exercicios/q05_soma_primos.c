/*
 * Q05 - Soma de Primos em um Intervalo Fechado [A, B]
 * Origem: Lista Cap. 3, Questao 26 | Assuntos: lacos aninhados, funcoes
 *
 * ENUNCIADO
 *   Leia dois inteiros positivos A e B (A < B). Liste todos os numeros primos
 *   no intervalo fechado [A, B] e, ao final, exiba a soma desses primos.
 *
 * O QUE VOCE DEVE FAZER
 *   Implemente as duas funcoes:
 *     - eh_primo(n): retorna 1 se n for primo, 0 caso contrario.
 *       Lembre: 0 e 1 NAO sao primos; 2 e o unico primo par.
 *     - soma_primos_intervalo(a, b): retorna a soma dos primos em [a, b].
 *       Se nao houver primos no intervalo, retorna 0.
 *   Reaproveite eh_primo() dentro de soma_primos_intervalo().
 *
 * COMO TESTAR
 *   make test Q=05   -> roda os testes desta questao
 *   make run Q=05    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_primo(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int soma_primos_intervalo(int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a, b;
    printf("Digite A e B (A < B): ");
    scanf("%d %d", &a, &b);
    printf("Primos em [%d, %d]:", a, b);
    for (int i = a; i <= b; i++) {
        if (eh_primo(i)) printf(" %d", i);
    }
    printf("\nSoma: %d\n", soma_primos_intervalo(a, b));
    return 0;
}
#endif
