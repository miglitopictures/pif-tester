/*
 * Q022 - Valor dentro de um Intervalo
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: operadores logicos (&&, ||)
 *
 * ENUNCIADO
 *    Verifique se um valor x esta dentro do intervalo fechado [a, b].
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente esta_no_intervalo(): retorna 1 se a <= x <= b, 0 caso
 *    contrario.
 *
 * DICA
 *    Em C, a <= x <= b NAO faz o que parece. Use &&.
 *
 * COMO TESTAR
 *   make test Q=22   -> roda os testes desta questao
 *   make run Q=22    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int esta_no_intervalo(int x, int a, int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int x;
    int a;
    int b;
    printf("x a b: ");
    scanf("%d %d %d", &x, &a, &b);
    printf("esta_no_intervalo(x, a, b) = %d\n", esta_no_intervalo(x, a, b));
    return 0;
}
#endif
