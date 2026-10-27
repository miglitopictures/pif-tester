#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q002_media_tres.c"

int main() {
    PIF_INICIO("Q002 - Media de Tres Numeros");
    PIF_CHECK_FLOAT(media_tres(7, 8, 9), 8.0);
    PIF_CHECK_FLOAT(media_tres(10, 10, 10), 10.0);
    PIF_CHECK_FLOAT(media_tres(0, 0, 1), 0.333333);
    PIF_CHECK_FLOAT(media_tres(5.5, 6.5, 7), 6.333333);
    PIF_CHECK_FLOAT(media_tres(-3, 3, 0), 0.0);
    return PIF_FIM();
}
