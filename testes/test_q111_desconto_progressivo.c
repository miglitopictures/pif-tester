#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q111_desconto_progressivo.c"

int main() {
    PIF_INICIO("Q111 - Desconto Progressivo");
    PIF_CHECK_FLOAT(valor_com_desconto(100), 100.0);
    PIF_CHECK_FLOAT(valor_com_desconto(150), 142.5);
    PIF_CHECK_FLOAT(valor_com_desconto(200), 190.0);
    PIF_CHECK_FLOAT(valor_com_desconto(201), 180.899994);
    PIF_CHECK_FLOAT(valor_com_desconto(500), 450.0);
    PIF_CHECK_FLOAT(valor_com_desconto(1000), 850.0);
    return PIF_FIM();
}
