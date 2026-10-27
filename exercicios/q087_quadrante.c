/*
 * Q087 - Quadrante de um Ponto
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if, operadores logicos
 *
 * ENUNCIADO
 *    Leia as coordenadas (x, y) de um ponto e diga em que quadrante ele esta.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente quadrante(): retorna 1, 2, 3 ou 4; retorna 0 se o ponto
 *    estiver sobre um dos eixos.
 *
 * COMO TESTAR
 *   make test Q=87   -> roda os testes desta questao
 *   make run Q=87    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int quadrante(int x, int y) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int x;
    int y;
    printf("x y: ");
    scanf("%d %d", &x, &y);
    printf("quadrante(x, y) = %d\n", quadrante(x, y));
    return 0;
}
#endif
