#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q133_catalan.c"

int main() {
    PIF_INICIO("Q133 - Numeros de Catalan");
    PIF_CHECK_INT(catalan(0), 1);
    PIF_CHECK_INT(catalan(1), 1);
    PIF_CHECK_INT(catalan(3), 5);
    PIF_CHECK_INT(catalan(5), 42);
    PIF_CHECK_INT(catalan(10), 16796);
    return PIF_FIM();
}
