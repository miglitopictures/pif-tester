#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q118_potencia_rec.c"

int main() {
    PIF_INICIO("Q118 - Potencia Recursiva");
    PIF_CHECK_INT(potencia_rec(2, 10), 1024);
    PIF_CHECK_INT(potencia_rec(3, 0), 1);
    PIF_CHECK_INT(potencia_rec(5, 3), 125);
    PIF_CHECK_INT(potencia_rec(-2, 5), -32);
    PIF_CHECK_INT(potencia_rec(2, 40), 1099511627776LL);
    return PIF_FIM();
}
