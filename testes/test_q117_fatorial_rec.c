#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q117_fatorial_rec.c"

int main() {
    PIF_INICIO("Q117 - Fatorial Recursivo");
    PIF_CHECK_INT(fatorial_rec(0), 1);
    PIF_CHECK_INT(fatorial_rec(1), 1);
    PIF_CHECK_INT(fatorial_rec(5), 120);
    PIF_CHECK_INT(fatorial_rec(10), 3628800);
    PIF_CHECK_INT(fatorial_rec(20), 2432902008176640000LL);
    return PIF_FIM();
}
