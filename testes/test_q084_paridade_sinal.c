#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q084_paridade_sinal.c"

int main() {
    PIF_INICIO("Q084 - Paridade e Sinal de um Inteiro");
    PIF_CHECK_INT(eh_par(4), 1);
    PIF_CHECK_INT(eh_par(7), 0);
    PIF_CHECK_INT(eh_par(-4), 1);
    PIF_CHECK_INT(eh_par(-7), 0);
    PIF_CHECK_INT(eh_par(0), 1);
    PIF_CHECK_INT(sinal(10), 1);
    PIF_CHECK_INT(sinal(-3), -1);
    PIF_CHECK_INT(sinal(0), 0);
    return PIF_FIM();
}
