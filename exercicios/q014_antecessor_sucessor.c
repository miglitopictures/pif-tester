/*
 * Q014 - Antecessor e Sucessor (++ e --)
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 12
 * Assuntos: operadores de incremento e decremento
 *
 * ENUNCIADO
 *    Leia um inteiro e mostre o seu antecessor e o seu sucessor usando
 *    EXCLUSIVAMENTE os operadores ++ e --.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente antecessor() e sucessor() usando apenas ++ ou -- (sem + 1 ou
 *    - 1).
 *
 * DICA
 *    Qual a diferenca entre 'return n++;' e 'return ++n;'? Teste os dois!
 *
 * COMO TESTAR
 *   make test Q=14   -> roda os testes desta questao
 *   make run Q=14    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int antecessor(int n) {
    /* SEU CODIGO AQUI */
    return -999;
}

int sucessor(int n) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("antecessor(n) = %d\n", antecessor(n));
    printf("sucessor(n) = %d\n", sucessor(n));
    return 0;
}
#endif
