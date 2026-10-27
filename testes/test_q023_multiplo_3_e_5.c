#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q023_multiplo_3_e_5.c"

int main() {
    PIF_INICIO("Q023 - Multiplo de 3 e de 5");
    PIF_CHECK_INT(multiplo_de_3_e_5(15), 1);
    PIF_CHECK_INT(multiplo_de_3_e_5(30), 1);
    PIF_CHECK_INT(multiplo_de_3_e_5(9), 0);
    PIF_CHECK_INT(multiplo_de_3_e_5(10), 0);
    PIF_CHECK_INT(multiplo_de_3_e_5(7), 0);
    PIF_CHECK_INT(multiplo_de_3_e_5(45), 1);
    return PIF_FIM();
}
