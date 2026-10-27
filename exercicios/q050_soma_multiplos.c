/*
 * Q050 - Soma dos N Primeiros Multiplos
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Lista Cap. 3, Questao 10 (adaptada)
 * Assuntos: for, acumulador
 *
 * ENUNCIADO
 *    A questao original imprime os 100 primeiros multiplos de 3 em colunas de
 *    10. Generalize: some os n primeiros multiplos positivos de k.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_multiplos(): retorna k + 2k + ... + n*k.
 *
 * COMO TESTAR
 *   make test Q=50   -> roda os testes desta questao
 *   make run Q=50    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_multiplos(int k, int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int k, n;
    printf("k e n: ");
    scanf("%d %d", &k, &n);
    for (int i = 1; i <= n; i++) {
        printf("%d\t", i * k);
        if (i % 10 == 0) printf("\n");
    }
    printf("\nSoma: %d\n", soma_multiplos(k, n));
    return 0;
}
#endif
