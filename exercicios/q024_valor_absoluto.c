/*
 * Q024 - Valor Absoluto com Ternario
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: operador ternario, operador unario -
 *
 * ENUNCIADO
 *    Mostre o valor absoluto (modulo) de um inteiro sem usar a funcao abs().
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente valor_absoluto() usando o operador ternario.
 *
 * COMO TESTAR
 *   make test Q=24   -> roda os testes desta questao
 *   make run Q=24    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int valor_absoluto(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("valor_absoluto(n) = %d\n", valor_absoluto(n));
    return 0;
}
#endif
