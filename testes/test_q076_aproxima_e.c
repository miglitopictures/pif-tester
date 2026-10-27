#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q076_aproxima_e.c"

int main() {
    PIF_INICIO("Q076 - Aproximacao do Numero e");
    PIF_CHECK_FLOAT(aproxima_e(1), 1.0);
    PIF_CHECK_FLOAT(aproxima_e(2), 2.0);
    PIF_CHECK_FLOAT(aproxima_e(3), 2.5);
    PIF_CHECK_FLOAT(aproxima_e(10), 2.718282);
    PIF_CHECK_FLOAT(aproxima_e(15), 2.718282);
    return PIF_FIM();
}
