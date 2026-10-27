#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q097_conversor_temperaturas.c"

int main() {
    PIF_INICIO("Q097 - Conversor Multidirecional de Temperaturas");
    PIF_CHECK_FLOAT(converte_temperatura(1, 100), 212.0);
    PIF_CHECK_FLOAT(converte_temperatura(1, -40), -40.0);
    PIF_CHECK_FLOAT(converte_temperatura(2, 0), 273.15);
    PIF_CHECK_FLOAT(converte_temperatura(3, 212), 100.0);
    PIF_CHECK_FLOAT(converte_temperatura(4, 0), -273.15);
    PIF_CHECK_FLOAT(converte_temperatura(5, 10), -1000.0);
    return PIF_FIM();
}
