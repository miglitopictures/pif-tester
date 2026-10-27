/*
 * Q030 - Face do Dado com o Operador %
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 27 (adaptada)
 * Assuntos: operador resto (%)
 *
 * ENUNCIADO
 *    Na questao original, rand() % 6 + 1 simula um dado. Aqui o numero
 *    'sorteado' x (x >= 0) e recebido como parametro, para podermos testar:
 *    transforme x em uma face de 1 a 6.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente face_do_dado(): retorna x % 6 + 1.
 *
 * COMO TESTAR
 *   make test Q=30   -> roda os testes desta questao
 *   make run Q=30    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int face_do_dado(int x) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int x;
    printf("x: ");
    scanf("%d", &x);
    printf("face_do_dado(x) = %d\n", face_do_dado(x));
    return 0;
}
#endif
