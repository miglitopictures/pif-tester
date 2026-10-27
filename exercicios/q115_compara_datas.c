/*
 * Q115 - Comparacao de Datas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if aninhado
 *
 * ENUNCIADO
 *    Leia duas datas (dia, mes, ano) e diga qual vem primeiro no calendario.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente compara_datas(): retorna -1 se a primeira data for anterior,
 *    1 se for posterior, 0 se forem iguais.
 *
 * DICA
 *    Compare primeiro o ano; so se for igual, olhe o mes; so se ele tambem
 *    for igual, olhe o dia.
 *
 * COMO TESTAR
 *   make test Q=115   -> roda os testes desta questao
 *   make run Q=115    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int compara_datas(int d1, int m1, int a1, int d2, int m2, int a2) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int d1;
    int m1;
    int a1;
    int d2;
    int m2;
    int a2;
    printf("d1 m1 a1 d2 m2 a2: ");
    scanf("%d %d %d %d %d %d", &d1, &m1, &a1, &d2, &m2, &a2);
    printf("compara_datas(d1, m1, a1, d2, m2, a2) = %d\n", compara_datas(d1, m1, a1, d2, m2, a2));
    return 0;
}
#endif
