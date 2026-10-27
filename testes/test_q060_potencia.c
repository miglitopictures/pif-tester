#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q060_potencia.c"

int main() {
    PIF_INICIO("Q060 - Potencia com Laco");
    PIF_CHECK_INT(potencia(2, 10), 1024);
    PIF_CHECK_INT(potencia(3, 0), 1);
    PIF_CHECK_INT(potencia(5, 3), 125);
    PIF_CHECK_INT(potencia(2, 40), 1099511627776LL);
    PIF_CHECK_INT(potencia(-2, 3), -8);
    PIF_CHECK_INT(potencia(10, 9), 1000000000);
    return PIF_FIM();
}
