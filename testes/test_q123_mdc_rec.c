#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q123_mdc_rec.c"

int main() {
    PIF_INICIO("Q123 - MDC Recursivo (Euclides)");
    PIF_CHECK_INT(mdc_rec(12, 18), 6);
    PIF_CHECK_INT(mdc_rec(17, 5), 1);
    PIF_CHECK_INT(mdc_rec(100, 75), 25);
    PIF_CHECK_INT(mdc_rec(9, 0), 9);
    PIF_CHECK_INT(mdc_rec(270, 192), 6);
    return PIF_FIM();
}
