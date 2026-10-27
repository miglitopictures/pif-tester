/*
 * Q02 - Verificacao de Ano Bissexto
 * Origem: Lista Cap. 4, Questao 08 | Assuntos: if/else, operadores logicos, %
 *
 * ENUNCIADO
 *   Determine se um ano (inteiro positivo) e bissexto. Regra: um ano e
 *   bissexto se for divisivel por 400 OU se for divisivel por 4 e NAO for
 *   divisivel por 100.
 *
 * O QUE VOCE DEVE FAZER
 *   Implemente eh_bissexto(): retorna 1 se o ano for bissexto, 0 se nao for.
 *
 * DICA
 *   "divisivel por X" em C e: ano % X == 0
 *
 * COMO TESTAR
 *   make test Q=02   -> roda os testes desta questao
 *   make run Q=02    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_bissexto(int ano) {
    int divisivel_por_400 = (ano % 400 == 0);
    int divisivel_por_4 = (ano % 4 == 0);
    int divisivel_por_100 = (ano % 100 == 0);
    
    return divisivel_por_400 || (divisivel_por_4 && !divisivel_por_100);
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int ano;
    printf("Digite um ano: ");
    scanf("%d", &ano);
    if (eh_bissexto(ano))
        printf("%d e bissexto.\n", ano);
    else
        printf("%d nao e bissexto.\n", ano);
    return 0;
}
#endif
