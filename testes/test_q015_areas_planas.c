#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q015_areas_planas.c"

int main() {
    PIF_INICIO("Q015 - Areas de Figuras Planas");
    PIF_CHECK_FLOAT(area_quadrado(4), 16.0);
    PIF_CHECK_FLOAT(area_quadrado(2.5), 6.25);
    PIF_CHECK_FLOAT(area_quadrado(1), 1.0);
    PIF_CHECK_FLOAT(area_triangulo_retangulo(3, 4), 6.0);
    PIF_CHECK_FLOAT(area_triangulo_retangulo(5, 5), 12.5);
    PIF_CHECK_FLOAT(area_triangulo_retangulo(1, 3), 1.5);
    return PIF_FIM();
}
