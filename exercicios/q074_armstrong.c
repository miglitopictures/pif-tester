/*
 * Q074 - Numero de Armstrong
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: lacos aninhados, potencia
 *
 * ENUNCIADO
 *    Um numero de Armstrong e igual a soma de seus digitos, cada um elevado a
 *    quantidade de digitos do numero. Ex: 153 = 1^3 + 5^3 + 3^3.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_armstrong(): retorna 1 ou 0 (n >= 0).
 *
 * DICA
 *    Primeiro conte os digitos; depois percorra de novo somando as potencias.
 *
 * COMO TESTAR
 *   make test Q=74   -> roda os testes desta questao
 *   make run Q=74    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_armstrong(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("eh_armstrong(n) = %d\n", eh_armstrong(n));
    return 0;
}
#endif
