#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q098_tipo_triangulo.c"

int main() {
    PIF_INICIO("Q098 - Existencia e Tipo de Triangulo");
    PIF_CHECK_INT(tipo_triangulo(3, 3, 3), EQUILATERO);
    PIF_CHECK_INT(tipo_triangulo(3, 3, 5), ISOSCELES);
    PIF_CHECK_INT(tipo_triangulo(5, 3, 3), ISOSCELES);
    PIF_CHECK_INT(tipo_triangulo(3, 5, 3), ISOSCELES);
    PIF_CHECK_INT(tipo_triangulo(3, 4, 5), ESCALENO);
    PIF_CHECK_INT(tipo_triangulo(1, 2, 3), INVALIDO);
    PIF_CHECK_INT(tipo_triangulo(1, 1, 10), INVALIDO);
    return PIF_FIM();
}
