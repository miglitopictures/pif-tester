#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q067_serie_harmonica.c"

int main() {
    PIF_INICIO("Q067 - Serie Harmonica");
    PIF_CHECK_FLOAT(serie_harmonica(1), 1.0);
    PIF_CHECK_FLOAT(serie_harmonica(2), 1.5);
    PIF_CHECK_FLOAT(serie_harmonica(4), 2.083333);
    PIF_CHECK_FLOAT(serie_harmonica(10), 2.928968);
    PIF_CHECK_FLOAT(serie_harmonica(100), 5.187378);
    return PIF_FIM();
}
