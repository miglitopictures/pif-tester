#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q122_fibonacci_rec.c"

int main() {
    PIF_INICIO("Q122 - Fibonacci Recursivo");
    PIF_CHECK_INT(fibonacci_rec(1), 1);
    PIF_CHECK_INT(fibonacci_rec(2), 1);
    PIF_CHECK_INT(fibonacci_rec(7), 13);
    PIF_CHECK_INT(fibonacci_rec(10), 55);
    PIF_CHECK_INT(fibonacci_rec(25), 75025);
    return PIF_FIM();
}
