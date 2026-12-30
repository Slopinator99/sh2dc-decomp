/* CFLAGS: -O2,p */
/* enDrawColumn (src/Enemy/en_draw.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef unsigned long long u64; typedef long long s64;
void shRotVectorY(f32 *, f32 *, f32);
extern u64 *D_0064D810;
extern f32 D_0058B340;
#define ASPECT PAL(1.3333334f, 1.5238096f)
static inline u64 packXYZ(void *v_) {
    register void *v = v_;
    register u64 r;
    asm {
        ASM_NOREORDER
        lq r, 0(v)
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
        ASM_REORDER
    }
    return r;
}

static inline void gsPush(u64 v) {
    register u64 a = v;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = a;
}

void enDrawColumn(f32 *pos, f32 *org, f32 r, f32 ang) {
    VuVec v;
    VuVec w;
    s32 xyz[4] __attribute__((aligned(16)));
    u64 p0;
    u64 p1;
    u64 p2;

    vuZero(xyz);
    xyz[2] = 0xFFFFFE;
    vuSub(v, pos, org);
    vuCopy(w, v);
    w[0] -= r;
    shRotVectorY(w, w, ang);
    xyz[0] = vuFtoi4(2048.0f + w[2] / D_0058B340) + 0xA00;
    xyz[1] = vuFtoi4(2048.0f + ASPECT * (w[0] / D_0058B340)) - 0x8C0;
    if (xyz[0] < 0 || xyz[1] < 0 || xyz[0] > 0xFFFF || xyz[1] > 0xFFFF) {
        return;
    }
    p0 = packXYZ(xyz);
    vuCopy(w, v);
    w[2] += r;
    shRotVectorY(w, w, ang);
    xyz[0] = vuFtoi4(2048.0f + w[2] / D_0058B340) + 0xA00;
    xyz[1] = vuFtoi4(2048.0f + ASPECT * (w[0] / D_0058B340)) - 0x8C0;
    if (xyz[0] < 0 || xyz[1] < 0 || xyz[0] > 0xFFFF || xyz[1] > 0xFFFF) {
        return;
    }
    p1 = packXYZ(xyz);
    vuCopy(w, v);
    w[2] -= r;
    shRotVectorY(w, w, ang);
    xyz[0] = vuFtoi4(2048.0f + w[2] / D_0058B340) + 0xA00;
    xyz[1] = vuFtoi4(2048.0f + ASPECT * (w[0] / D_0058B340)) - 0x8C0;
    if (xyz[0] < 0 || xyz[1] < 0 || xyz[0] > 0xFFFF || xyz[1] > 0xFFFF) {
        return;
    }
    p2 = packXYZ(xyz);
    vuCopy(w, v);
    w[0] += r;
    shRotVectorY(w, w, ang);
    xyz[0] = vuFtoi4(2048.0f + w[2] / D_0058B340) + 0xA00;
    xyz[1] = vuFtoi4(2048.0f + ASPECT * (w[0] / D_0058B340)) - 0x8C0;
    if (xyz[0] < 0 || xyz[1] < 0 || xyz[0] > 0xFFFF || xyz[1] > 0xFFFF) {
        return;
    }
    gsPush(0x44);
    gsPush(0x40FF5000);
    gsPush(p0);
    gsPush(p1);
    gsPush(p2);
    gsPush(packXYZ(xyz));
}
