#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q009_temperatura.c"

int main() {
    PIF_INICIO("Q009 - Conversao de Temperatura (Celsius -> Fahrenheit e Kelvin)");
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(0), 32.0);
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(100), 212.0);
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(-40), -40.0);
    PIF_CHECK_FLOAT(celsius_para_fahrenheit(37.5), 99.5);
    PIF_CHECK_FLOAT(celsius_para_kelvin(0), 273.149994);
    PIF_CHECK_FLOAT(celsius_para_kelvin(100), 373.149994);
    PIF_CHECK_FLOAT(celsius_para_kelvin(-40), 233.149994);
    PIF_CHECK_FLOAT(celsius_para_kelvin(25), 298.149994);
    return PIF_FIM();
}
