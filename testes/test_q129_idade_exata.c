#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q129_idade_exata.c"

int main() {
    PIF_INICIO("Q129 - Idade Exata em Anos");
    PIF_CHECK_INT(idade(15, 6, 2000, 14, 6, 2026), 25);
    PIF_CHECK_INT(idade(15, 6, 2000, 15, 6, 2026), 26);
    PIF_CHECK_INT(idade(31, 12, 2005, 1, 1, 2026), 20);
    PIF_CHECK_INT(idade(1, 1, 2006, 27, 10, 2026), 20);
    PIF_CHECK_INT(idade(27, 10, 2006, 27, 10, 2026), 20);
    return PIF_FIM();
}
