#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q024_valor_absoluto.c"

int main() {
    PIF_INICIO("Q024 - Valor Absoluto com Ternario");
    PIF_CHECK_INT(valor_absoluto(5), 5);
    PIF_CHECK_INT(valor_absoluto(-5), 5);
    PIF_CHECK_INT(valor_absoluto(0), 0);
    PIF_CHECK_INT(valor_absoluto(-123), 123);
    PIF_CHECK_INT(valor_absoluto(42), 42);
    return PIF_FIM();
}
