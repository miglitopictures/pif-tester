#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q045_conta_multiplos_15.c"

int main() {
    PIF_INICIO("Q045 - Multiplos de 3 e 5 ate N");
    PIF_CHECK_INT(conta_multiplos_3_e_5(14), 0);
    PIF_CHECK_INT(conta_multiplos_3_e_5(15), 1);
    PIF_CHECK_INT(conta_multiplos_3_e_5(100), 6);
    PIF_CHECK_INT(conta_multiplos_3_e_5(450), 30);
    PIF_CHECK_INT(conta_multiplos_3_e_5(1), 0);
    return PIF_FIM();
}
