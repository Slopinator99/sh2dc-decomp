/* enCalcTimer (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "version.h"
#include "common.h"

int enCalcTimer(int a) {
    return (a * PAL(60, 50)) / 60;
}
