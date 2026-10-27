/*
 * Q114 - Validacao de Data
 * Capitulo 4 - Comandos de Decisao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if aninhado, reuso de logica
 *
 * ENUNCIADO
 *    Verifique se dia/mes/ano formam uma data valida (ano >= 1, mes de 1 a
 *    12, dia de 1 ate o numero de dias do mes, considerando bissextos).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente data_valida(): retorna 1 ou 0. Se quiser, crie funcoes
 *    auxiliares (ex: eh_bissexto) no mesmo arquivo.
 *
 * COMO TESTAR
 *   make test Q=114   -> roda os testes desta questao
 *   make run Q=114    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int data_valida(int d, int m, int a) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int d;
    int m;
    int a;
    printf("d m a: ");
    scanf("%d %d %d", &d, &m, &a);
    printf("data_valida(d, m, a) = %d\n", data_valida(d, m, a));
    return 0;
}
#endif
