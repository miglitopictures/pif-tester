/*
 * Q082 - Ano Bissexto
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Lista Cap. 4, Questao 08
 * Assuntos: if/else, operadores logicos, %
 *
 * ENUNCIADO
 *    Determine se um ano (inteiro positivo) e bissexto. Regra: e bissexto se
 *    for divisivel por 400 OU se for divisivel por 4 e NAO for divisivel por
 *    100.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_bissexto(): retorna 1 se o ano for bissexto, 0 se nao for.
 *
 * DICA
 *    'divisivel por X' em C e: ano % X == 0
 *
 * COMO TESTAR
 *   make test Q=82   -> roda os testes desta questao
 *   make run Q=82    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_bissexto(int ano) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int ano;
    printf("ano: ");
    scanf("%d", &ano);
    printf("eh_bissexto(ano) = %d\n", eh_bissexto(ano));
    return 0;
}
#endif
