#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q071_triangular.c"

int main() {
    PIF_INICIO("Q071 - Numeros Triangulares");
    PIF_CHECK_INT(triangular(1), 1);
    PIF_CHECK_INT(triangular(4), 10);
    PIF_CHECK_INT(triangular(10), 55);
    PIF_CHECK_INT(eh_triangular(1), 1);
    PIF_CHECK_INT(eh_triangular(3), 1);
    PIF_CHECK_INT(eh_triangular(7), 0);
    PIF_CHECK_INT(eh_triangular(55), 1);
    PIF_CHECK_INT(eh_triangular(56), 0);
    return PIF_FIM();
}
