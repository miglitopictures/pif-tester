#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q016_circulo.c"

int main() {
    PIF_INICIO("Q016 - Geometria do Circulo");
    PIF_CHECK_FLOAT(area_circulo(1), 3.141593);
    PIF_CHECK_FLOAT(area_circulo(2), 12.566372);
    PIF_CHECK_FLOAT(area_circulo(0.5), 0.785398);
    PIF_CHECK_FLOAT(circunferencia(1), 6.283186);
    PIF_CHECK_FLOAT(circunferencia(10), 62.83186);
    PIF_CHECK_FLOAT(circunferencia(0.5), 3.141593);
    return PIF_FIM();
}
