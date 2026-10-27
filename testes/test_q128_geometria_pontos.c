#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q128_geometria_pontos.c"

int main() {
    PIF_INICIO("Q128 - Distancia e Perimetro");
    PIF_CHECK_FLOAT(distancia(0, 0, 3, 4), 5.0);
    PIF_CHECK_FLOAT(distancia(1, 1, 1, 1), 0.0);
    PIF_CHECK_FLOAT(distancia(-1, -1, 2, 3), 5.0);
    PIF_CHECK_FLOAT(perimetro_triangulo(0, 0, 3, 0, 0, 4), 12.0);
    PIF_CHECK_FLOAT(perimetro_triangulo(0, 0, 1, 0, 0, 1), 3.414214);
    return PIF_FIM();
}
