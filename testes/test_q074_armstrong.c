#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q074_armstrong.c"

int main() {
    PIF_INICIO("Q074 - Numero de Armstrong");
    PIF_CHECK_INT(eh_armstrong(153), 1);
    PIF_CHECK_INT(eh_armstrong(370), 1);
    PIF_CHECK_INT(eh_armstrong(407), 1);
    PIF_CHECK_INT(eh_armstrong(100), 0);
    PIF_CHECK_INT(eh_armstrong(9), 1);
    PIF_CHECK_INT(eh_armstrong(9474), 1);
    PIF_CHECK_INT(eh_armstrong(9475), 0);
    return PIF_FIM();
}
