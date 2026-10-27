/*
 * Q064 - Decimal para Binario
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, %, long long
 *
 * ENUNCIADO
 *    Converta um inteiro nao negativo para binario, devolvendo os digitos
 *    binarios como um numero (11 -> 1011).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente decimal_para_binario().
 *
 * COMO TESTAR
 *   make test Q=64   -> roda os testes desta questao
 *   make run Q=64    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int decimal_para_binario(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("decimal_para_binario(n) = %lld\n", decimal_para_binario(n));
    return 0;
}
#endif
