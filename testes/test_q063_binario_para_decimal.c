#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q063_binario_para_decimal.c"

int main() {
    PIF_INICIO("Q063 - Binario para Decimal");
    PIF_CHECK_INT(binario_para_decimal(1011), 11);
    PIF_CHECK_INT(binario_para_decimal(0), 0);
    PIF_CHECK_INT(binario_para_decimal(1), 1);
    PIF_CHECK_INT(binario_para_decimal(11111111), 255);
    PIF_CHECK_INT(binario_para_decimal(100000), 32);
    PIF_CHECK_INT(binario_para_decimal(1010), 10);
    return PIF_FIM();
}
