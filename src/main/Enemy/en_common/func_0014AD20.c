/* enCommunicateTribe (src/Enemy/en_common.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

typedef struct {
    f32 pos[4];
    s32 a0;
    s32 a1;
    s32 id;
    f32 f;
} Comm;
extern Comm D_0058B110[8];
extern s32 D_0058B2D0;

Comm *enCommunicateTribe(s32 arg0, register f32 *pos) {
    s32 i;
    register Comm *c;
    f32 bd;
    register f32 d;
    Comm *best;

    best = NULL;
    c = D_0058B110;
    if (D_0058B2D0 == 0) {
        return NULL;
    }
    bd = 3.4028235e38f;
    for (i = 0; i < 8; i++, c++) {
        if (c->a0 == arg0) {
            asm {
                lwc1 d, 0(pos)
                lwc1 f8, 0(c)
                lwc1 f9, 4(pos)
                sub.s d, d, f8
                lwc1 f10, 4(c)
                mula.s d, d
                lwc1 d, 8(pos)
                lwc1 f8, 8(c)
                sub.s f9, f9, f10
                sub.s d, d, f8
                madda.s f9, f9
                madd.s d, d, d
                .word 0x46020084
#ifdef VERSION_2001
nop
#endif
            }
            if ((d < c->f) && (d < bd)) {
                bd = d;
                best = c;
            }
        }
    }
    return best;
}
