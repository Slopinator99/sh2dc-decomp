/* CFLAGS: -O2,p */
#include "version.h"
/* MemoCommandCheck (src/Event/memo.c, beta debug symbols, align) */
typedef struct {
    short flag;
    char pad[14];
} MemoCmd;
extern MemoCmd D_00374DE0[57];
extern unsigned int D_011377B0[];

int MemoCommandCheck(void) {
    int n = 0;
    int i;

    for (i = 0; i < V2001(57, 54); i++) {
        if ((D_011377B0[D_00374DE0[i].flag >> 5] >> (D_00374DE0[i].flag & 0x1F)) & 1) {
            n++;
        }
    }
    return n;
}
