#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q113_troco_cedulas.c"

int main() {
    PIF_INICIO("Q113 - Troco na Menor Quantidade de Cedulas");
    PIF_CHECK_INT(qtd_cedulas_troco(13, 200), 6);
    PIF_CHECK_INT(qtd_cedulas_troco(50, 100), 1);
    PIF_CHECK_INT(qtd_cedulas_troco(100, 100), 0);
    PIF_CHECK_INT(qtd_cedulas_troco(92, 100), 3);
    PIF_CHECK_INT(qtd_cedulas_troco(10, 5), -1);
    PIF_CHECK_INT(qtd_cedulas_troco(1, 1000), 15);
    return PIF_FIM();
}
