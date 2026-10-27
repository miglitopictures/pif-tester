#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q019_para_minuscula.c"

int main() {
    PIF_INICIO("Q019 - Maiuscula para Minuscula via ASCII");
    PIF_CHECK_CHAR(para_minuscula('A'), 'a');
    PIF_CHECK_CHAR(para_minuscula('Z'), 'z');
    PIF_CHECK_CHAR(para_minuscula('M'), 'm');
    PIF_CHECK_CHAR(para_minuscula('C'), 'c');
    return PIF_FIM();
}
