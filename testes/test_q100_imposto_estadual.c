#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q100_imposto_estadual.c"

int main() {
    PIF_INICIO("Q100 - Imposto Estadual sobre Produtos");
    PIF_CHECK_FLOAT(preco_com_imposto(100, 1), 107.0);
    PIF_CHECK_FLOAT(preco_com_imposto(100, 2), 112.0);
    PIF_CHECK_FLOAT(preco_com_imposto(100, 3), 115.0);
    PIF_CHECK_FLOAT(preco_com_imposto(100, 4), 108.0);
    PIF_CHECK_FLOAT(preco_com_imposto(250, 2), 280.0);
    PIF_CHECK_FLOAT(preco_com_imposto(100, 5), -1.0);
    return PIF_FIM();
}
