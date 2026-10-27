/*
 * Q129 - Idade Exata em Anos
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: funcoes, decisao
 *
 * ENUNCIADO
 *    Dada a data de nascimento e a data de hoje, calcule a idade em anos
 *    completos (a pessoa so faz aniversario quando chega o dia).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente idade().
 *
 * COMO TESTAR
 *   make test Q=129   -> roda os testes desta questao
 *   make run Q=129    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int idade(int dn, int mn, int an, int dh, int mh, int ah) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int dn;
    int mn;
    int an;
    int dh;
    int mh;
    int ah;
    printf("dn mn an dh mh ah: ");
    scanf("%d %d %d %d %d %d", &dn, &mn, &an, &dh, &mh, &ah);
    printf("idade(dn, mn, an, dh, mh, ah) = %d\n", idade(dn, mn, an, dh, mh, ah));
    return 0;
}
#endif
