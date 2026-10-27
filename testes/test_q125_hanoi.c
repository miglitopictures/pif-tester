#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q125_hanoi.c"

int main() {
    PIF_INICIO("Q125 - Torre de Hanoi");
    PIF_CHECK_INT(hanoi_movimentos(0), 0);
    PIF_CHECK_INT(hanoi_movimentos(1), 1);
    PIF_CHECK_INT(hanoi_movimentos(3), 7);
    PIF_CHECK_INT(hanoi_movimentos(10), 1023);
    PIF_CHECK_INT(hanoi_movimentos(20), 1048575);
    return PIF_FIM();
}
