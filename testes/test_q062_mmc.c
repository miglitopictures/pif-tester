#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q062_mmc.c"

int main() {
    PIF_INICIO("Q062 - MMC de Dois Numeros");
    PIF_CHECK_INT(mmc(4, 6), 12);
    PIF_CHECK_INT(mmc(3, 5), 15);
    PIF_CHECK_INT(mmc(12, 18), 36);
    PIF_CHECK_INT(mmc(7, 7), 7);
    PIF_CHECK_INT(mmc(1, 10), 10);
    PIF_CHECK_INT(mmc(21, 6), 42);
    return PIF_FIM();
}
