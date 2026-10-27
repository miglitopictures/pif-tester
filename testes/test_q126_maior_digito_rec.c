#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q126_maior_digito_rec.c"

int main() {
    PIF_INICIO("Q126 - Maior Digito Recursivo");
    PIF_CHECK_INT(maior_digito_rec(0), 0);
    PIF_CHECK_INT(maior_digito_rec(5), 5);
    PIF_CHECK_INT(maior_digito_rec(1928), 9);
    PIF_CHECK_INT(maior_digito_rec(4441), 4);
    PIF_CHECK_INT(maior_digito_rec(90), 9);
    return PIF_FIM();
}
