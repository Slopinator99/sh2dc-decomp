/* CFLAGS: -O2,p */
#include "version.h"
/* SeekMemAdminCtgry (src/Event/chara_data_load.c, beta debug symbols) */
typedef struct {
    signed char ctgry;
    char pad1[0x33];
} MemAdmin;
void CharaDeleteNoUseOne(void);
extern MemAdmin D_011F2B40[];

int SeekMemAdminCtgry(int ctgry) {
    int i;

    i = 0;
    while (i < V2001(37, 35)) {
        if (ctgry == D_011F2B40[i].ctgry) {
            break;
        }
        i++;
        asm { nop }
    }
    if (i < V2001(37, 35)) {
        return i;
    }
    if (ctgry == 0) {
        CharaDeleteNoUseOne();
    }
    for (i = 0; i < V2001(37, 35); i++) {
        if (ctgry == D_011F2B40[i].ctgry) {
            break;
        }
    }
    (void)(ctgry == 0 && i >= V2001(37, 35));
    return i;
}
