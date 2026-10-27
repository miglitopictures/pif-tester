#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q085_aposentadoria.c"

int main() {
    PIF_INICIO("Q085 - Elegibilidade para Aposentadoria");
    PIF_CHECK_INT(pode_aposentar(65, 0), 1);
    PIF_CHECK_INT(pode_aposentar(40, 30), 1);
    PIF_CHECK_INT(pode_aposentar(60, 25), 1);
    PIF_CHECK_INT(pode_aposentar(59, 29), 0);
    PIF_CHECK_INT(pode_aposentar(60, 24), 0);
    PIF_CHECK_INT(pode_aposentar(64, 29), 1);
    return PIF_FIM();
}
