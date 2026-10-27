#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q030_dado_resto.c"

int main() {
    PIF_INICIO("Q030 - Face do Dado com o Operador %");
    PIF_CHECK_INT(face_do_dado(0), 1);
    PIF_CHECK_INT(face_do_dado(5), 6);
    PIF_CHECK_INT(face_do_dado(6), 1);
    PIF_CHECK_INT(face_do_dado(13), 2);
    PIF_CHECK_INT(face_do_dado(1000), 5);
    PIF_CHECK_INT(face_do_dado(41), 6);
    return PIF_FIM();
}
