#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q038_arredonda.c"

int main() {
    PIF_INICIO("Q038 - Arredondamento com Cast");
    PIF_CHECK_INT(arredonda(2.4), 2);
    PIF_CHECK_INT(arredonda(2.5), 3);
    PIF_CHECK_INT(arredonda(2.6), 3);
    PIF_CHECK_INT(arredonda(-2.4), -2);
    PIF_CHECK_INT(arredonda(-2.6), -3);
    PIF_CHECK_INT(arredonda(0), 0);
    PIF_CHECK_INT(arredonda(7.99), 8);
    return PIF_FIM();
}
