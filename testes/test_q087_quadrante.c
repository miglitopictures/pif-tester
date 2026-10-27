#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q087_quadrante.c"

int main() {
    PIF_INICIO("Q087 - Quadrante de um Ponto");
    PIF_CHECK_INT(quadrante(2, 3), 1);
    PIF_CHECK_INT(quadrante(-2, 3), 2);
    PIF_CHECK_INT(quadrante(-2, -3), 3);
    PIF_CHECK_INT(quadrante(2, -3), 4);
    PIF_CHECK_INT(quadrante(0, 5), 0);
    PIF_CHECK_INT(quadrante(5, 0), 0);
    PIF_CHECK_INT(quadrante(0, 0), 0);
    return PIF_FIM();
}
