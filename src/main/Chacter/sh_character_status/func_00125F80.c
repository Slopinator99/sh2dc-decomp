/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline f32 dist3(register f32 *b, register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
typedef struct Sc { s8 p0[0x10]; s16 kind; s8 p12[0xE]; f32 pos[4]; f32 rx, ry; s8 p38[0x6C]; f32 xA4, xA8; s8 pAC[0xC4]; s32 x170; f32 x174, x178, x17C; s8 p180[0x5C]; struct Sc *next; } Sc; typedef struct { u8 a : 2, b : 2, c : 4; } Area; typedef struct { Sc *tgt; f32 dist; Area area; } Tgt;
extern Tgt D_00406790[20], D_004066A0[20]; extern s32 D_00406690, D_00406688; extern Sc *D_00406594, *D_003FF780; f32 func_00175440(f32); f32 func_001754F0(f32); void func_00175B70(void *, s32); void func_00125B40(Area *, Sc *, Sc *, f32 *, f32 *); void *func_002984B8(void *, void *, s32);
s32 func_00125F80(Sc *scp) {
    Area in;
    s32 i;
    Tgt dummy;
    f32 feel[4];
    s32 j;
    Sc *tgt;
    f32 look[4];


    feel[0] = scp->pos[0] + scp->x174 * func_00175440(scp->ry);
    feel[1] = scp->xA4;
    feel[2] = scp->pos[2] + scp->x174 * func_001754F0(scp->ry);
    look[0] = scp->pos[0] + scp->x17C * func_00175440(scp->ry);
    look[1] = scp->xA8;
    look[2] = scp->pos[2] + scp->x17C * func_001754F0(scp->ry);
    if (scp->kind == 0x105) {
        func_00175B70(D_00406790, 0xF0);
        D_00406690 = 20;
    }
    for (tgt = D_00406594; tgt != 0; tgt = tgt->next) {
        if (tgt == scp) {
            continue;
        }
        switch (tgt->kind >> 8) {
        case 1:
        case 2:
        case 7:
            if ((tgt->kind >> 8) == 2 && !(tgt->x170 & 0x400)) {
                break;
            }
            func_00125B40(&in, scp, tgt, feel, look);
            if (in.a || in.b || in.c) {
                if (D_00406690 != 0) {
                    D_00406790[20 - D_00406690].area = in;
                    D_00406790[20 - D_00406690].tgt = tgt;
                    D_00406790[20 - D_00406690].dist = dist3(tgt->pos, scp->pos);
                    D_00406690--;
                }
            }
            break;
        }
    }
    for (i = 0; i < 19 - D_00406690; i++) {
        for (j = i + 1; j < 20 - D_00406690; j++) {
            if (D_00406790[i].dist > D_00406790[j].dist) {
                {
                    void * h1 = &D_00406790[i];
                    func_002984B8(&dummy, h1, sizeof(Tgt));
                }
                func_002984B8(&D_00406790[i], &D_00406790[j], sizeof(Tgt));
                func_002984B8(&D_00406790[j], &dummy, sizeof(Tgt));
            }
        }
    }
    if (scp == D_003FF780) {
        func_002984B8(D_004066A0, D_00406790, 0xF0);
        D_00406688 = D_00406690;
    }
    if (D_00406690 == 20) {
        return 0;
    }
    return 1;
}
