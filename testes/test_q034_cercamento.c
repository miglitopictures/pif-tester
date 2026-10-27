#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q034_cercamento.c"

int main() {
    PIF_INICIO("Q034 - Orcamento de Cercamento");
    PIF_CHECK_FLOAT(metros_arame(10, 5), 90.0);
    PIF_CHECK_FLOAT(metros_arame(100, 50), 900.0);
    PIF_CHECK_FLOAT(metros_arame(1, 1), 12.0);
    PIF_CHECK_FLOAT(custo_cerca(10, 5, 2), 180.0);
    PIF_CHECK_FLOAT(custo_cerca(100, 50, 1.5), 1350.0);
    PIF_CHECK_FLOAT(custo_cerca(20, 20, 0.75), 180.0);
    return PIF_FIM();
}
