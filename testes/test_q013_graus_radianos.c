#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q013_graus_radianos.c"

int main() {
    PIF_INICIO("Q013 - Graus para Radianos");
    PIF_CHECK_FLOAT(graus_para_radianos(180), 3.141593);
    PIF_CHECK_FLOAT(graus_para_radianos(90), 1.570796);
    PIF_CHECK_FLOAT(graus_para_radianos(360), 6.283186);
    PIF_CHECK_FLOAT(graus_para_radianos(45), 0.785398);
    PIF_CHECK_FLOAT(graus_para_radianos(30), 0.523599);
    return PIF_FIM();
}
