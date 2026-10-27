#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q124_binario_rec.c"

int main() {
    PIF_INICIO("Q124 - Decimal para Binario Recursivo");
    PIF_CHECK_INT(binario_rec(0), 0);
    PIF_CHECK_INT(binario_rec(1), 1);
    PIF_CHECK_INT(binario_rec(11), 1011);
    PIF_CHECK_INT(binario_rec(255), 11111111);
    PIF_CHECK_INT(binario_rec(1024), 10000000000LL);
    return PIF_FIM();
}
