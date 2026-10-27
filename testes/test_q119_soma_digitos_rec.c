#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q119_soma_digitos_rec.c"

int main() {
    PIF_INICIO("Q119 - Soma dos Digitos Recursiva");
    PIF_CHECK_INT(soma_digitos_rec(0), 0);
    PIF_CHECK_INT(soma_digitos_rec(7), 7);
    PIF_CHECK_INT(soma_digitos_rec(12345), 15);
    PIF_CHECK_INT(soma_digitos_rec(9999), 36);
    PIF_CHECK_INT(soma_digitos_rec(1000), 1);
    return PIF_FIM();
}
