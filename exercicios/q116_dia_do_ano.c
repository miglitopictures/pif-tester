/*
 * Q116 - Dia do Ano
 * Capitulo 4 - Comandos de Decisao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: switch com fallthrough (ou laco), bissexto
 *
 * ENUNCIADO
 *    Leia uma data valida e mostre qual dia do ano ela e. Ex: 1/1 e o dia 1;
 *    31/12 e o dia 365 (ou 366 em ano bissexto).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente dia_do_ano().
 *
 * DICA
 *    Um switch SEM break 'cai' nos cases de baixo: da para somar os meses
 *    anteriores assim.
 *
 * COMO TESTAR
 *   make test Q=116   -> roda os testes desta questao
 *   make run Q=116    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int dia_do_ano(int d, int m, int a) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int d;
    int m;
    int a;
    printf("d m a: ");
    scanf("%d %d %d", &d, &m, &a);
    printf("dia_do_ano(d, m, a) = %d\n", dia_do_ano(d, m, a));
    return 0;
}
#endif
