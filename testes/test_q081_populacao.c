#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q081_populacao.c"

int main() {
    PIF_INICIO("Q081 - Crescimento Populacional");
    PIF_CHECK_INT(anos_para_ultrapassar(80000, 3, 200000, 1.5), 63);
    PIF_CHECK_INT(anos_para_ultrapassar(100, 10, 200, 0), 8);
    PIF_CHECK_INT(anos_para_ultrapassar(1000, 5, 1000, 0), 1);
    PIF_CHECK_INT(anos_para_ultrapassar(500, 1, 100, 0), 0);
    return PIF_FIM();
}
