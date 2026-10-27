#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q089_senha_tentativas.c"

int main() {
    PIF_INICIO("Q089 - Senha com 3 Tentativas");
    PIF_CHECK_INT(tentativa_acerto(2026, 2026, 0, 0), 1);
    PIF_CHECK_INT(tentativa_acerto(2026, 1, 2026, 0), 2);
    PIF_CHECK_INT(tentativa_acerto(2026, 1, 2, 2026), 3);
    PIF_CHECK_INT(tentativa_acerto(2026, 1, 2, 3), 0);
    PIF_CHECK_INT(tentativa_acerto(7, 7, 7, 7), 1);
    return PIF_FIM();
}
