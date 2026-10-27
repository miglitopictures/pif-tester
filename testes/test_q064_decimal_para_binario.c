#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q064_decimal_para_binario.c"

int main() {
    PIF_INICIO("Q064 - Decimal para Binario");
    PIF_CHECK_INT(decimal_para_binario(11), 1011);
    PIF_CHECK_INT(decimal_para_binario(0), 0);
    PIF_CHECK_INT(decimal_para_binario(1), 1);
    PIF_CHECK_INT(decimal_para_binario(255), 11111111);
    PIF_CHECK_INT(decimal_para_binario(32), 100000);
    PIF_CHECK_INT(decimal_para_binario(1023), 1111111111);
    return PIF_FIM();
}
