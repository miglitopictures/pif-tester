#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q018_salario_encanador.c"

int main() {
    PIF_INICIO("Q018 - Salario do Encanador com Desconto na Fonte");
    PIF_CHECK_FLOAT(salario_bruto_encanador(20), 600.0);
    PIF_CHECK_FLOAT(salario_bruto_encanador(1), 30.0);
    PIF_CHECK_FLOAT(salario_bruto_encanador(22), 660.0);
    PIF_CHECK_FLOAT(salario_liquido_encanador(20), 552.0);
    PIF_CHECK_FLOAT(salario_liquido_encanador(1), 27.6);
    PIF_CHECK_FLOAT(salario_liquido_encanador(22), 607.200012);
    return PIF_FIM();
}
