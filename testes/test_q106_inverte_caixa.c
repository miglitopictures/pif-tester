#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q106_inverte_caixa.c"

int main() {
    PIF_INICIO("Q106 - Inverter Maiuscula/Minuscula");
    PIF_CHECK_CHAR(inverte_caixa('a'), 'A');
    PIF_CHECK_CHAR(inverte_caixa('Z'), 'z');
    PIF_CHECK_CHAR(inverte_caixa('m'), 'M');
    PIF_CHECK_CHAR(inverte_caixa('Q'), 'q');
    PIF_CHECK_CHAR(inverte_caixa('5'), '5');
    PIF_CHECK_CHAR(inverte_caixa('!'), '!');
    return PIF_FIM();
}
