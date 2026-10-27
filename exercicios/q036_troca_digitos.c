/*
 * Q036 - Trocar Dezena e Unidade
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: divisao inteira e resto
 *
 * ENUNCIADO
 *    Leia um numero de dois digitos (10 a 99) e mostre o numero com os
 *    digitos trocados. Ex: 47 vira 74; 10 vira 1.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente troca_digitos() sem lacos.
 *
 * COMO TESTAR
 *   make test Q=36   -> roda os testes desta questao
 *   make run Q=36    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int troca_digitos(int n) {
    /* vamos imaginar 36
    *  pegamos o ultimo digito (36 % 10 = 6)
    *  e multiplicamos por 10 (6 * 10 = 60)
    *  pra virar o primeiro digito. */
    int invertido = (n % 10) * 10;

    /* descartamos o ultimo elemento
    *  !! lembrar que divisao de (int)
    *  !!  descarta a parte flutuante */
    n /= 10; // 36 / 10 = 3

    // somos o primeiro digito, na segunda posicao
    invertido += n; // 60 + 3 = 63

    return invertido;
}

/* conseguimos generalizar esse algoritimo
*  inspirados na ideia da soma_digitos_x
*  da questao q025. editando um pouco para somar
*  o nosso n de maneira invertida */
int troca_digitos_pro(int n) {
    // vamos imaginar que n = 34
    int invertido = 0;
    
    do {
        /* criamos "espaco na direita"
        * multiplicando o valor por 10
        * ex.: 3 * 10 = 30;
        *                ^
        *          (adicionamos '0') */
        invertido = invertido * 10;

        // pegamos o ultimo digito (34 % 10 = 4)
        invertido += (n % 10);

        // descartamos o digito (4) que ja invertemos
        n /= 10; // 34 / 10 = 3

    } while (n > 0);

    return invertido;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("troca_digitos(n) = %d\n", troca_digitos(n));
    return 0;
}
#endif
