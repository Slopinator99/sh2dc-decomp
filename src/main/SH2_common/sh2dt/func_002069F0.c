/* shSetDFreal (src/SH2_common/sh2dt.c, beta debug symbols, align) */
#include "version.h"
extern int D_011C18C8;
extern float D_011C18C0;

void shSetDFreal(int a0) {
    D_011C18C8 = a0;
    D_011C18C0 = (float)a0 / PAL(60.0f, 50.0f);
}
