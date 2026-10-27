#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q108_imc.c"

int main() {
    PIF_INICIO("Q108 - Indice de Massa Corporal");
    PIF_CHECK_FLOAT(imc(70, 1.75), 22.857143);
    PIF_CHECK_FLOAT(imc(50, 1.80), 15.4321);
    PIF_CHECK_INT(faixa_imc(50, 1.80), ABAIXO);
    PIF_CHECK_INT(faixa_imc(70, 1.75), NORMAL);
    PIF_CHECK_INT(faixa_imc(85, 1.75), SOBREPESO);
    PIF_CHECK_INT(faixa_imc(100, 1.70), OBESIDADE);
    return PIF_FIM();
}
