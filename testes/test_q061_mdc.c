#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q061_mdc.c"

int main() {
    PIF_INICIO("Q061 - MDC pelo Algoritmo de Euclides");
    PIF_CHECK_INT(mdc(12, 18), 6);
    PIF_CHECK_INT(mdc(17, 5), 1);
    PIF_CHECK_INT(mdc(100, 75), 25);
    PIF_CHECK_INT(mdc(7, 7), 7);
    PIF_CHECK_INT(mdc(0, 9), 9);
    PIF_CHECK_INT(mdc(48, 180), 12);
    return PIF_FIM();
}
