#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q033_salario_tecnico.c"

int main() {
    PIF_INICIO("Q033 - Holerite do Tecnico");
    PIF_CHECK_FLOAT(salario_bruto_tecnico(22), 990.0);
    PIF_CHECK_FLOAT(salario_bruto_tecnico(1), 45.0);
    PIF_CHECK_FLOAT(salario_liquido_tecnico(22), 960.299988);
    PIF_CHECK_FLOAT(salario_liquido_tecnico(1), 43.650002);
    PIF_CHECK_FLOAT(salario_liquido_tecnico(30), 1309.5);
    return PIF_FIM();
}
