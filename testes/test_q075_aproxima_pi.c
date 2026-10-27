#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q075_aproxima_pi.c"

int main() {
    PIF_INICIO("Q075 - Aproximacao de PI (Serie de Leibniz)");
    PIF_CHECK_FLOAT(aproxima_pi(1), 4.0);
    PIF_CHECK_FLOAT(aproxima_pi(2), 2.666667);
    PIF_CHECK_FLOAT(aproxima_pi(3), 3.466667);
    PIF_CHECK_FLOAT(aproxima_pi(1000), 3.140593);
    PIF_CHECK_FLOAT(aproxima_pi(100000), 3.141583);
    return PIF_FIM();
}
