/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
int func_198B10(int sd_no, float volume, float *pos, int status);
extern f32 D_01F26970;
extern Q16 D_01F26980;

void func_01F25D60(void) {
    s32 v;
    Q16 q;
    Q16 *src;
    Q16 *pq;

    v = func_1B8E10();
    if (v == 0xA7) {
        func_198B10(0x44C6, 1.0f, &D_01F26970, 0xC);
    } else if (v == 0xA9) {
        src = &D_01F26980;
        pq = &q;
        *pq = *src;
        func_198B10(0x44C6, 0.2f, (float *)pq, 8);
    }
}
