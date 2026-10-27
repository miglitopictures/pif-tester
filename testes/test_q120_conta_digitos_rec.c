#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q120_conta_digitos_rec.c"

int main() {
    PIF_INICIO("Q120 - Quantidade de Digitos Recursiva");
    PIF_CHECK_INT(conta_digitos_rec(0), 1);
    PIF_CHECK_INT(conta_digitos_rec(9), 1);
    PIF_CHECK_INT(conta_digitos_rec(10), 2);
    PIF_CHECK_INT(conta_digitos_rec(12345), 5);
    PIF_CHECK_INT(conta_digitos_rec(1000000000), 10);
    return PIF_FIM();
}
