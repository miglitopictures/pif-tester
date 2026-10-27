#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q053_fibonacci.c"

int main() {
    PIF_INICIO("Q053 - N-esimo Termo de Fibonacci");
    PIF_CHECK_INT(fibonacci(1), 1);
    PIF_CHECK_INT(fibonacci(2), 1);
    PIF_CHECK_INT(fibonacci(3), 2);
    PIF_CHECK_INT(fibonacci(10), 55);
    PIF_CHECK_INT(fibonacci(20), 6765);
    PIF_CHECK_INT(fibonacci(30), 832040);
    return PIF_FIM();
}
