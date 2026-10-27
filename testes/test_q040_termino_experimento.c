#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q040_termino_experimento.c"

int main() {
    PIF_INICIO("Q040 - Horario de Termino do Experimento");
    PIF_CHECK_INT(termino_hora(10, 0, 0, 3665), 11);
    PIF_CHECK_INT(termino_minuto(10, 0, 0, 3665), 1);
    PIF_CHECK_INT(termino_segundo(10, 0, 0, 3665), 5);
    PIF_CHECK_INT(termino_hora(23, 59, 50, 20), 0);
    PIF_CHECK_INT(termino_minuto(23, 59, 50, 20), 0);
    PIF_CHECK_INT(termino_segundo(23, 59, 50, 20), 10);
    PIF_CHECK_INT(termino_hora(8, 30, 15, 0), 8);
    PIF_CHECK_INT(termino_minuto(8, 30, 15, 0), 30);
    PIF_CHECK_INT(termino_hora(12, 45, 30, 86400), 12);
    return PIF_FIM();
}
