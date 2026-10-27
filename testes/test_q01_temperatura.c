#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q01_temperatura.c"

int main() {
    PIF_INICIO("Q01 - Conversao de Temperatura");
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(0), 32.0);
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(100), 212.0);
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(-40), -40.0);
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(37.5), 99.5);
    PIF_CHECK_FLOAT(celsius_para_kelvin(0), 273.15);
    PIF_CHECK_FLOAT(celsius_para_kelvin(100), 373.15);
    PIF_CHECK_FLOAT(celsius_para_kelvin(-40), 233.15);
    PIF_CHECK_FLOAT(celsius_para_kelvin(25), 298.15);
    return PIF_FIM();
}
