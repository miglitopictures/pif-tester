#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q007_idade_em_meses.c"

int main() {
    PIF_INICIO("Q007 - Idade em Meses");
    PIF_CHECK_INT(idade_em_meses(20, 3), 243);
    PIF_CHECK_INT(idade_em_meses(1, 0), 12);
    PIF_CHECK_INT(idade_em_meses(0, 11), 11);
    PIF_CHECK_INT(idade_em_meses(65, 6), 786);
    PIF_CHECK_INT(idade_em_meses(18, 1), 217);
    return PIF_FIM();
}
