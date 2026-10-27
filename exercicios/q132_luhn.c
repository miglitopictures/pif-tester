/*
 * Q132 - Validacao de Cartao (Algoritmo de Luhn)
 * Capitulo 5 - Funcoes | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: funcoes, lacos, % e /
 *
 * ENUNCIADO
 *    O algoritmo de Luhn valida numeros de cartao: da direita para a
 *    esquerda, dobre um digito sim, outro nao (comecando pelo SEGUNDO da
 *    direita); se o dobro passar de 9, subtraia 9; some tudo. O numero e
 *    valido se a soma for multipla de 10.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente luhn_valido() (1 ou 0) e digito_luhn(), que retorna o digito
 *    d (0 a 9) que, colocado no fim de 'parcial', torna o numero valido.
 *
 * DICA
 *    Use % 10 para pegar o ultimo digito e uma variavel para saber a posicao
 *    (par/impar).
 *
 * COMO TESTAR
 *   make test Q=132   -> roda os testes desta questao
 *   make run Q=132    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int luhn_valido(long long int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

int digito_luhn(long long int parcial) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    long long int n;
    printf("n: ");
    scanf("%lld", &n);
    printf("luhn_valido(n) = %d\n", luhn_valido(n));
    long long int parcial;
    printf("parcial: ");
    scanf("%lld", &parcial);
    printf("digito_luhn(parcial) = %d\n", digito_luhn(parcial));
    return 0;
}
#endif
