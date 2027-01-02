/* CFLAGS: -O2,p */
/* drawMakeClearPacket: a name of ours, the original name is not known */
#include "types.h"

typedef struct { u8 c[4]; } C4;
extern s32 D_002D6E00; typedef struct { u32 w[8]; u64 d[2]; } Pq; extern Pq D_0064DDA0;
static inline void st(s32 *p, s32 v) {
    *p = v;
}
 void d1cSend(void *);
void drawMakeClearPacket(void) {
    union { s32 w; u8 b[4]; } c;

    *(s32 *)c.b = D_002D6E00;
    D_0064DDA0.w[0] = 0x70000002;
    D_0064DDA0.w[1] = 0;
    D_0064DDA0.w[2] = 0;
    D_0064DDA0.w[3] = 0x50000002;
    D_0064DDA0.w[7] = 0;
    D_0064DDA0.w[6] = 0xE;
    D_0064DDA0.w[5] = 0x10000000;
    D_0064DDA0.w[4] = 0x8001;
    D_0064DDA0.d[1] = 0x3D;
    D_0064DDA0.d[0] = c.w;
    d1cSend(&D_0064DDA0);
}
