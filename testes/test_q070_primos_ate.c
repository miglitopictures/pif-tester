#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q070_primos_ate.c"

int main() {
    PIF_INICIO("Q070 - Quantidade de Primos ate N");
    PIF_CHECK_INT(primos_ate(1), 0);
    PIF_CHECK_INT(primos_ate(2), 1);
    PIF_CHECK_INT(primos_ate(10), 4);
    PIF_CHECK_INT(primos_ate(100), 25);
    PIF_CHECK_INT(primos_ate(1000), 168);
    return PIF_FIM();
}
