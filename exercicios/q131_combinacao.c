/*
 * Q131 - Combinacao pelo Triangulo de Pascal
 * Capitulo 5 - Funcoes | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao com duas chamadas
 *
 * ENUNCIADO
 *    C(n, k) conta de quantas formas escolher k itens entre n. Pelo triangulo
 *    de Pascal: C(n, 0) = C(n, n) = 1 e C(n, k) = C(n-1, k-1) + C(n-1, k).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente combinacao(). Implemente de forma RECURSIVA (a funcao chama a
 *    si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=131   -> roda os testes desta questao
 *   make run Q=131    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int combinacao(int n, int k) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    int k;
    printf("n k: ");
    scanf("%d %d", &n, &k);
    printf("combinacao(n, k) = %d\n", combinacao(n, k));
    return 0;
}
#endif
