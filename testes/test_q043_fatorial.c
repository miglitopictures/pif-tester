#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q043_fatorial.c"

int main() {
    PIF_INICIO("Q043 - Fatorial com long long int");
    PIF_CHECK_INT(fatorial(0), 1);
    PIF_CHECK_INT(fatorial(1), 1);
    PIF_CHECK_INT(fatorial(5), 120);
    PIF_CHECK_INT(fatorial(10), 3628800);
    PIF_CHECK_INT(fatorial(15), 1307674368000LL);
    PIF_CHECK_INT(fatorial(20), 2432902008176640000LL);
    PIF_CHECK_INT(fatorial(-1), -1);
    PIF_CHECK_INT(fatorial(-7), -1);
    return PIF_FIM();
}
