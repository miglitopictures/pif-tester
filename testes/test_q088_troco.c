#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q088_troco.c"

int main() {
    PIF_INICIO("Q088 - Troco");
    PIF_CHECK_INT(troco(50, 100), 50);
    PIF_CHECK_INT(troco(100, 100), 0);
    PIF_CHECK_INT(troco(120, 100), -1);
    PIF_CHECK_INT(troco(13, 200), 187);
    PIF_CHECK_INT(troco(1, 0), -1);
    return PIF_FIM();
}
