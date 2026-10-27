#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q008_preco_com_desconto.c"

int main() {
    PIF_INICIO("Q008 - Preco com Desconto");
    PIF_CHECK_FLOAT(preco_com_desconto(100, 10), 90.0);
    PIF_CHECK_FLOAT(preco_com_desconto(59.9, 0), 59.900002);
    PIF_CHECK_FLOAT(preco_com_desconto(250, 25), 187.5);
    PIF_CHECK_FLOAT(preco_com_desconto(80, 100), 0.0);
    PIF_CHECK_FLOAT(preco_com_desconto(19.99, 50), 9.995);
    return PIF_FIM();
}
