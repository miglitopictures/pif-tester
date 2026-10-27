/*
 * Q072 - Caixa Eletronico (Decomposicao em Cedulas)
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Lista Cap. 3, Questao 27
 * Assuntos: lacos, subtracoes sucessivas
 *
 * ENUNCIADO
 *    Um caixa eletronico tem cedulas de 100, 50, 20, 10, 5 e 2 e moedas de 1
 *    real. Para um saque (inteiro >= 0), use sempre a maior cedula possivel
 *    primeiro (subtracoes sucessivas).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente cedulas_de() (quantas cedulas do valor 'cedula' entram no
 *    saque) e total_cedulas() (quantidade total de cedulas + moedas). Nao use
 *    vetores.
 *
 * COMO TESTAR
 *   make test Q=72   -> roda os testes desta questao
 *   make run Q=72    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int cedulas_de(int valor, int cedula) {
    /* SEU CODIGO AQUI */
    return -1;
}

int total_cedulas(int valor) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int valor;
    int cedula;
    printf("valor cedula: ");
    scanf("%d %d", &valor, &cedula);
    printf("cedulas_de(valor, cedula) = %d\n", cedulas_de(valor, cedula));
    printf("valor: ");
    scanf("%d", &valor);
    printf("total_cedulas(valor) = %d\n", total_cedulas(valor));
    return 0;
}
#endif
