/* SeekMemAdminKind (src/Event/chara_data_load.c, beta debug symbols, gap) */
#include "version.h"
extern char D_011F2B42[];

int SeekMemAdminKind(int a0) {
    int i;

    for (i = 0; i < V2001(37, 35); i++) {
        if (a0 == *(short *)(D_011F2B42 + i * 52)) {
            break;
        }
    }
    return i;
}
