#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q006_area_retangulo.c"

int main() {
    PIF_INICIO("Q006 - Area do Retangulo");
    PIF_CHECK_FLOAT(area_retangulo(3, 4), 12.0);
    PIF_CHECK_FLOAT(area_retangulo(2.5, 2), 5.0);
    PIF_CHECK_FLOAT(area_retangulo(10, 0.5), 5.0);
    PIF_CHECK_FLOAT(area_retangulo(1.5, 1.5), 2.25);
    PIF_CHECK_FLOAT(area_retangulo(100, 3), 300.0);
    return PIF_FIM();
}
