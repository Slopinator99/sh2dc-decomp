/* CFLAGS: -O1,p */
#include "common.h"
typedef int s32;
typedef unsigned char u8;

typedef struct Chr340 {
    s32 id;
    u8 pad4[0x1D8];
    struct Chr340 *next;
    u8 pad1E0[0x340 - 0x1E0];
} Chr340;

void func_00298670(void *p, s32 c, s32 n);
extern Chr340 D_003FFD90[];
extern Chr340 *D_00406590;

void func_0011F2C0(void) {
    Chr340 *p;
    s32 i;

    func_00298670(D_003FFD90, 0, 0x6810);
    p = D_003FFD90;
    D_00406590 = D_003FFD90;
    i = 0;
    while (i < 0x1F) {
        p->next = p + 1;
        i++;
        p++;
    }
    p->next = 0;
    for (i = 0; i < 0x20; i++) {
        D_003FFD90[i].id = i;
    }
}
