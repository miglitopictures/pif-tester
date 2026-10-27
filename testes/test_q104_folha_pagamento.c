#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q104_folha_pagamento.c"

int main() {
    PIF_INICIO("Q104 - Folha de Pagamento (Reajuste e IR)");
    PIF_CHECK_FLOAT(reajuste_folha(2000), 2300.0);
    PIF_CHECK_FLOAT(reajuste_folha(2500), 2750.0);
    PIF_CHECK_FLOAT(reajuste_folha(1000), 1150.0);
    PIF_CHECK_FLOAT(imposto_folha(3000), 240.0);
    PIF_CHECK_FLOAT(imposto_folha(3001), 450.149994);
    PIF_CHECK_FLOAT(imposto_folha(1500), 120.0);
    return PIF_FIM();
}
