/*
 * Q04 - Inversao de Digitos de um Numero Inteiro
 * Origem: Lista Cap. 3, Questao 18 | Assuntos: while, operadores % e /
 *
 * ENUNCIADO
 *   Leia um inteiro positivo (ex: 12345) e construa um novo inteiro com os
 *   digitos em ordem inversa (ex: 54321).
 *
 * O QUE VOCE DEVE FAZER
 *   Implemente inverte_digitos(): recebe n >= 0 e retorna o numero invertido.
 *   Zeros que ficariam a esquerda somem: inverte_digitos(1200) == 21.
 *
 * DICA
 *   Use um laco enquanto o numero for maior que zero: extraia o ultimo digito
 *   com % 10 e reduza o numero com / 10.
 *
 * COMO TESTAR
 *   make test Q=04   -> roda os testes desta questao
 *   make run Q=04    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int inverte_digitos(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);
    printf("Invertido: %d\n", inverte_digitos(n));
    return 0;
}
#endif
