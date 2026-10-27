/*
 * Q059 - Numero Palindromo
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, inversao de digitos
 *
 * ENUNCIADO
 *    Um numero e palindromo se for igual lido de tras para frente (ex: 121,
 *    1221). Verifique se um inteiro nao negativo e palindromo.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_palindromo(): retorna 1 ou 0.
 *
 * DICA
 *    Guarde o valor original antes de 'destruir' n no laco.
 *
 * COMO TESTAR
 *   make test Q=59   -> roda os testes desta questao
 *   make run Q=59    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_palindromo(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("eh_palindromo(n) = %d\n", eh_palindromo(n));
    return 0;
}
#endif
