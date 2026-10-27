/*
 * Q035 - Soma dos Digitos (sem laco)
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: divisao inteira e resto
 *
 * ENUNCIADO
 *    Leia um numero de exatamente 3 digitos (100 a 999) e mostre a soma dos
 *    seus digitos, usando apenas / e %.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_digitos_3().
 *
 * DICA
 *    n % 10 da a unidade. E (n / 10) % 10?
 *
 * COMO TESTAR
 *   make test Q=35   -> roda os testes desta questao
 *   make run Q=35    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_digitos_3(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("soma_digitos_3(n) = %d\n", soma_digitos_3(n));
    return 0;
}
#endif
