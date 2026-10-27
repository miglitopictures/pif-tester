/*
 * Q020 - Numero Impar com o Operador %
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: operador resto (%), relacionais
 *
 * ENUNCIADO
 *    Determine se um numero inteiro (positivo, negativo ou zero) e impar.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_impar(): retorna 1 se n for impar, 0 caso contrario.
 *
 * DICA
 *    Em C, -3 % 2 vale -1, nao 1. Teste n % 2 == 1 com numeros negativos...
 *
 * COMO TESTAR
 *   make test Q=20   -> roda os testes desta questao
 *   make run Q=20    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_impar(int n) {
    int resto = n % 2;
    return resto == 1 || resto == -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("eh_impar(n) = %d\n", eh_impar(n));
    return 0;
}
#endif
