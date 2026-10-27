#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q096_pagamento_comissao.c"

int main() {
    PIF_INICIO("Q096 - Pagamento e Comissao de Vendas");
    PIF_CHECK_FLOAT(valor_a_pagar(100, 1), 90.0);
    PIF_CHECK_FLOAT(valor_a_pagar(300, 2), 100.0);
    PIF_CHECK_FLOAT(valor_a_pagar(50, 1), 45.0);
    PIF_CHECK_FLOAT(valor_a_pagar(100, 3), -1.0);
    PIF_CHECK_FLOAT(comissao_vendedor(100, 1), 4.5);
    PIF_CHECK_FLOAT(comissao_vendedor(300, 2), 15.0);
    PIF_CHECK_FLOAT(comissao_vendedor(100, 3), -1.0);
    return PIF_FIM();
}
