/*
 * Q079 - Maior Fator Primo
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, fatoracao
 *
 * ENUNCIADO
 *    Leia n >= 2 e mostre o maior fator primo dele. Ex: 13195 = 5 * 7 * 13 *
 *    29, entao a resposta e 29.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente maior_fator_primo().
 *
 * DICA
 *    Divida n pelo fator enquanto for possivel; o que sobrar no fim tambem e
 *    um fator.
 *
 * COMO TESTAR
 *   make test Q=79   -> roda os testes desta questao
 *   make run Q=79    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int maior_fator_primo(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("maior_fator_primo(n) = %d\n", maior_fator_primo(n));
    return 0;
}
#endif
