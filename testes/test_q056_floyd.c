#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q056_floyd.c"

int main() {
    PIF_INICIO("Q056 - Triangulo de Floyd");
    PIF_CHECK_INT(floyd_primeiro(1), 1);
    PIF_CHECK_INT(floyd_primeiro(4), 7);
    PIF_CHECK_INT(floyd_primeiro(5), 11);
    PIF_CHECK_INT(floyd_primeiro(10), 46);
    PIF_CHECK_INT(floyd_ultimo(1), 1);
    PIF_CHECK_INT(floyd_ultimo(5), 15);
    PIF_CHECK_INT(floyd_ultimo(10), 55);
    PIF_CHECK_INT(floyd_soma_linha(1), 1);
    PIF_CHECK_INT(floyd_soma_linha(4), 34);
    PIF_CHECK_INT(floyd_soma_linha(5), 65);
    return PIF_FIM();
}
