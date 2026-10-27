#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q027_hipotenusa.c"

int main() {
    PIF_INICIO("Q027 - Teorema de Pitagoras");
    PIF_CHECK_FLOAT(hipotenusa(3, 4), 5.0);
    PIF_CHECK_FLOAT(hipotenusa(5, 12), 13.0);
    PIF_CHECK_FLOAT(hipotenusa(1, 1), 1.414214);
    PIF_CHECK_FLOAT(hipotenusa(8, 15), 17.0);
    PIF_CHECK_FLOAT(hipotenusa(2.5, 6), 6.5);
    return PIF_FIM();
}
