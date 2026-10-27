#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q042_soma_ate_n.c"

int main() {
    PIF_INICIO("Q042 - Soma de 1 ate N");
    PIF_CHECK_INT(soma_ate_n(1), 1);
    PIF_CHECK_INT(soma_ate_n(10), 55);
    PIF_CHECK_INT(soma_ate_n(100), 5050);
    PIF_CHECK_INT(soma_ate_n(0), 0);
    PIF_CHECK_INT(soma_ate_n(-5), 0);
    return PIF_FIM();
}
