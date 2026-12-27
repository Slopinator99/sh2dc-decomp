/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C36F0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0xC0]; f32 tgt[4]; f32 unkD0; f32 unkD4; s8 pD8[0xC8]; f32 pos1A0[4]; f32 unk1B0, unk1B4; } W;
typedef struct { s8 p[0x6C]; s32 unk6C; } Ev;
extern u8 D_01236268, D_003FF7F1; extern Ev *D_01101800; extern f32 D_0120D8F0[];
void func_001A06D0(f32 *, W *); void func_0019FD20(f32 *, f32 *, W *, u8, u8); void func_0019FFF0(f32 *, f32 *, f32, W *, f32 *, u8);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
static inline void subv(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
static inline void mulv(register f32 k, register f32 *a, register f32 *d) {
    asm {
        ASM_NOREORDER
        mfc1 t7, k
        lqc2 vf4, 0(a)
        qmtc2.ni t7, vf5
        vmulx.xyz vf4, vf4, vf5x
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
static inline void addv(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
void func_0019FB60(W *w, u8 type, u8 area, f32 far, f32 self) {
    f32 fpos[4];
    f32 vec[4];
    u8 t;

    func_001A06D0(fpos, w);
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    default:
        func_0019FD20(w->tgt, &w->unkD4, w, type, area);
        if (0.0f != far) {
            if (D_01236268 == 1 && (D_01101800->unk6C == 0 || D_01101800->unk6C == 4)) {
                cpv(w->pos1A0, w->tgt);
                w->tgt[1] = 225.0f + w->unk1B4;
            }
            subv(w->tgt, fpos, vec);
            mulv(far, vec, vec);
            addv(vec, w->tgt, w->tgt);
        }
        break;
    case 3:
        cpv(fpos, w->tgt);
        break;
    }
    t = D_003FF7F1;
    func_0019FFF0(w->tgt, &w->unkD4, self, w, D_0120D8F0, t);
    if (w->tgt[1] > w->unkD0) {
        w->tgt[1] = w->unkD0;
    }
}
