/*
 * Q125 - Torre de Hanoi
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao
 *
 * ENUNCIADO
 *    Para mover n discos na Torre de Hanoi, movemos n-1 discos para o pino
 *    auxiliar, o maior para o destino e os n-1 de volta por cima. Calcule o
 *    numero de movimentos.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente hanoi_movimentos(): hanoi(0) = 0 e hanoi(n) = 2 * hanoi(n-1)
 *    + 1. Implemente de forma RECURSIVA (a funcao chama a si mesma; sem
 *    for/while).
 *
 * COMO TESTAR
 *   make test Q=125   -> roda os testes desta questao
 *   make run Q=125    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int hanoi_movimentos(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("hanoi_movimentos(n) = %lld\n", hanoi_movimentos(n));
    return 0;
}
#endif
