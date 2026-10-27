#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q121_macros.c"

int main() {
    PIF_INICIO("Q121 - Macros com Parametros");
    PIF_CHECK_INT(QUADRADO(3), 9);
    PIF_CHECK_INT(QUADRADO(1 + 2), 9);
    PIF_CHECK_INT(100 / QUADRADO(5), 4);
    PIF_CHECK_INT(MAIOR(3, 7), 7);
    PIF_CHECK_INT(MAIOR(2 + 3, 1), 5);
    PIF_CHECK_INT(10 - MAIOR(1, 2), 8);
    PIF_CHECK_INT(MENOR(-1, 4), -1);
    PIF_CHECK_INT(MENOR(4, 2) * 3, 6);
    PIF_CHECK_INT(ABS(-5), 5);
    PIF_CHECK_INT(ABS(2 - 7), 5);
    PIF_CHECK_INT(-ABS(3), -3);
    return PIF_FIM();
}
