/*
 * Q005 - Dias em Segundos
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: tipo int, multiplicacao
 *
 * ENUNCIADO
 *    Leia uma quantidade de dias e mostre quantos segundos existem nesse
 *    periodo.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente dias_para_segundos(): retorna o total de segundos em 'dias'
 *    dias.
 *
 * COMO TESTAR
 *   make test Q=5   -> roda os testes desta questao
 *   make run Q=5    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int dias_para_segundos(int dias) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int dias;
    printf("dias: ");
    scanf("%d", &dias);
    printf("dias_para_segundos(dias) = %d\n", dias_para_segundos(dias));
    return 0;
}
#endif
