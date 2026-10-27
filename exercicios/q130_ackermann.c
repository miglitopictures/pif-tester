/*
 * Q130 - Funcao de Ackermann
 * Capitulo 5 - Funcoes | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao aninhada
 *
 * ENUNCIADO
 *    A funcao de Ackermann e definida por: A(0, n) = n + 1; A(m, 0) = A(m -
 *    1, 1); A(m, n) = A(m - 1, A(m, n - 1)). Ela cresce MUITO rapido.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente ackermann(). Implemente de forma RECURSIVA (a funcao chama a
 *    si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=130   -> roda os testes desta questao
 *   make run Q=130    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int ackermann(int m, int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int m;
    int n;
    printf("m n: ");
    scanf("%d %d", &m, &n);
    printf("ackermann(m, n) = %d\n", ackermann(m, n));
    return 0;
}
#endif
