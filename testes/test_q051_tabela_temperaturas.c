#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q051_tabela_temperaturas.c"

int main() {
    PIF_INICIO("Q051 - Tabela de Conversao de Temperaturas");
    PIF_CHECK_FLOAT(celsius_da_linha(1), 0.0);
    PIF_CHECK_FLOAT(celsius_da_linha(2), 5.0);
    PIF_CHECK_FLOAT(celsius_da_linha(21), 100.0);
    PIF_CHECK_FLOAT(fahrenheit_da_linha(1), 32.0);
    PIF_CHECK_FLOAT(fahrenheit_da_linha(2), 41.0);
    PIF_CHECK_FLOAT(fahrenheit_da_linha(9), 104.0);
    PIF_CHECK_FLOAT(fahrenheit_da_linha(21), 212.0);
    return PIF_FIM();
}
