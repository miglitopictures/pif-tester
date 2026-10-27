/*
 * Q035 - Soma dos Digitos (sem laco)
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: divisao inteira e resto
 *
 * ENUNCIADO
 *    Leia um numero de exatamente 3 digitos (100 a 999) e mostre a soma dos
 *    seus digitos, usando apenas / e %.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_digitos_3().
 *
 * DICA
 *    n % 10 da a unidade. E (n / 10) % 10?
 *
 * COMO TESTAR
 *   make test Q=35   -> roda os testes desta questao
 *   make run Q=35    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_digitos_3(int n) {
    int soma = 0;
    
    // vamos imaginar o numero 362: 

    // n = 362
    // somamos terceiro digito (2)
    soma += n % 10; // 362 % 10 = 2
    // descartamos digito
    n /= 10; // 362 / 10 = 36
    
    // n = 36
    // somamos terceiro digito (6)
    soma += n % 10; // 36 % 10 = 6
    // descartamos digito
    n /= 10; // 36 / 10 = 3

    // n = 3
    // somamos primeiro digito
    soma += n; 

    return soma; // retornamos a soma
}

// dito isso, podemos generalizar um pouco
int soma_digitos_x(int n) {
    int soma = 0;

    while (n > 0) {
        // somamos o ultimo digito
        soma = soma + (n % 10);
        // descartamos digito somado
        n = n / 10;
    }

    return soma;
}


/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("soma_digitos_3(n) = %d\n", soma_digitos_3(n));
    return 0;
}
#endif
