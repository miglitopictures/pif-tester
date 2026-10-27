/*
 * Q106 - Inverter Maiuscula/Minuscula
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if, intervalos de char
 *
 * ENUNCIADO
 *    Leia um caractere: se for letra minuscula, mostre a maiuscula; se for
 *    maiuscula, mostre a minuscula; qualquer outro caractere fica igual. Nao
 *    use <ctype.h>.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente inverte_caixa().
 *
 * COMO TESTAR
 *   make test Q=106   -> roda os testes desta questao
 *   make run Q=106    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

char inverte_caixa(char c) {
    /* SEU CODIGO AQUI */
    return '?';
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    char c;
    printf("c: ");
    scanf(" %c", &c);
    printf("inverte_caixa(c) = '%c'\n", inverte_caixa(c));
    return 0;
}
#endif
