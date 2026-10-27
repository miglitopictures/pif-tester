#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q014_antecessor_sucessor.c"

int main() {
    PIF_INICIO("Q014 - Antecessor e Sucessor (++ e --)");
    PIF_CHECK_INT(antecessor(10), 9);
    PIF_CHECK_INT(antecessor(0), -1);
    PIF_CHECK_INT(antecessor(-5), -6);
    PIF_CHECK_INT(sucessor(10), 11);
    PIF_CHECK_INT(sucessor(-1), 0);
    PIF_CHECK_INT(sucessor(99), 100);
    return PIF_FIM();
}
