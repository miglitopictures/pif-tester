#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q092_dia_da_semana.c"

int main() {
    PIF_INICIO("Q092 - Dia da Semana com switch");
    PIF_CHECK_INT(eh_fim_de_semana(1), 1);
    PIF_CHECK_INT(eh_fim_de_semana(7), 1);
    PIF_CHECK_INT(eh_fim_de_semana(2), 0);
    PIF_CHECK_INT(eh_fim_de_semana(4), 0);
    PIF_CHECK_INT(eh_fim_de_semana(6), 0);
    PIF_CHECK_INT(eh_fim_de_semana(0), -1);
    PIF_CHECK_INT(eh_fim_de_semana(8), -1);
    return PIF_FIM();
}
