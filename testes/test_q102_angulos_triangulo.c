#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q102_angulos_triangulo.c"

int main() {
    PIF_INICIO("Q102 - Triangulo pelos Angulos Internos");
    PIF_CHECK_INT(classifica_angulos(90, 45, 45), RETANGULO);
    PIF_CHECK_INT(classifica_angulos(30, 60, 90), RETANGULO);
    PIF_CHECK_INT(classifica_angulos(120, 30, 30), OBTUSANGULO);
    PIF_CHECK_INT(classifica_angulos(60, 60, 60), ACUTANGULO);
    PIF_CHECK_INT(classifica_angulos(90, 90, 0), INVALIDO);
    PIF_CHECK_INT(classifica_angulos(100, 50, 50), INVALIDO);
    return PIF_FIM();
}
