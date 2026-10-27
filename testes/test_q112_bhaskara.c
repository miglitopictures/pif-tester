#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q112_bhaskara.c"

int main() {
    PIF_INICIO("Q112 - Equacao do Segundo Grau (Bhaskara)");
    PIF_CHECK_INT(num_raizes(1, -3, 2), 2);
    PIF_CHECK_INT(num_raizes(1, 2, 1), 1);
    PIF_CHECK_INT(num_raizes(1, 0, 1), 0);
    PIF_CHECK_FLOAT(maior_raiz(1, -3, 2), 2.0);
    PIF_CHECK_FLOAT(maior_raiz(1, 2, 1), -1.0);
    PIF_CHECK_FLOAT(maior_raiz(-1, 0, 4), 2.0);
    PIF_CHECK_FLOAT(maior_raiz(2, -4, -6), 3.0);
    return PIF_FIM();
}
