/*
 * Q127 - Primos Gemeos
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: funcoes auxiliares, reuso
 *
 * ENUNCIADO
 *    Primos gemeos sao pares de primos cuja diferenca e 2 (ex: 11 e 13). Crie
 *    funcoes pequenas que se usam umas as outras.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_primo(), proximo_primo() (menor primo MAIOR que n) e
 *    sao_primos_gemeos() (1 se a e b forem primos e |a - b| == 2).
 *
 * COMO TESTAR
 *   make test Q=127   -> roda os testes desta questao
 *   make run Q=127    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_primo(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int proximo_primo(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int sao_primos_gemeos(int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("eh_primo(n) = %d\n", eh_primo(n));
    printf("n: ");
    scanf("%d", &n);
    printf("proximo_primo(n) = %d\n", proximo_primo(n));
    int a;
    int b;
    printf("a b: ");
    scanf("%d %d", &a, &b);
    printf("sao_primos_gemeos(a, b) = %d\n", sao_primos_gemeos(a, b));
    return 0;
}
#endif
