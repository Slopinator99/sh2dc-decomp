/* CFLAGS: -O2,p */
#include "saigo_as_e01.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
    s8 p30[0x10];
    u32 x40;
    s32 x44;
    f32 x48;
    f32 x4C;
    f32 x50;
    f32 x54;
} Spray;

extern f32 D_010F6C10;
extern f32 D_010F6D50[4][4];
extern u64 *D_0064D810;
extern s8 D_0058B4D0;
extern f32 sintable[];
void spkCloseGiftag(void);
void spkOpenDGiftag(u64, s32, s32, s32);

#ifndef VERSION_2001
u64 func_00153F50(f32 *);
#else
static inline u64 func_00153F50(void *v_) {
    register void *v = v_;
    register unsigned long long r;
    asm {
        lqc2 vf5, 0(v)
        vftoi4.xy vf4, vf5
        vftoi0.z vf4, vf5
        qmfc2.ni r, vf4
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
    }
    return r;
}
#endif

static inline void addPacket(u64 data_) {
    register u64 data = data_;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = data;
}

void func_00153B10(Spray *o) {
    VuVec c;
    VuVec p;
    f32 rx;
    f32 ry;
    f32 uv;
    f32 q;
    f32 size;
    s32 i;
    u64 reg;

    q = vuProject(c, D_010F6D50, o->x20);
    uv = 0.25f;
    size = uv;
    size *= o->x4C;
    rx = D_010F6C10 * (q * (size * o->x48));
    ry = SAIGO(PAL(1.3333334f, 1.5238096f), 1.3333334f) * rx;
    if (c[0] + rx < 1792.0f || c[0] - rx > 2304.0f || c[1] + ry < 1792.0f || c[1] - ry > 2304.0f || c[2] < 0.0f || c[3] < 128.0f || c[3] > 32767.0f) {
        return;
    }
    spkOpenDGiftag(0x102EC00000008000, 0xE, vuFtoi4(c[3]), 2);
    addPacket(o->x40 | ((s64)o->x44 << 24) | 0x3F80000000000000);
    reg = 1;
    addPacket(reg);
    addPacket(vuPack2(o->x50, o->x54));
    addPacket(2);
    addPacket(func_00153F50(c));
    addPacket(13);
    vuCopy(p, c);
    addPacket(o->x40 | 0x3F80000000000000);
    reg = 1;
    addPacket(reg);
    for (i = 0; i < 17; i++) {
        p[0] = c[0] + rx * sintable[(i + 4) & 15];
        p[1] = c[1] + ry * sintable[i & 15];
        addPacket(vuPack2(o->x50 + uv * sintable[(i + 4) & 15], o->x54 + uv * sintable[i & 15]));
        addPacket(2);
        addPacket(func_00153F50(p));
        addPacket(5);
    }
    spkCloseGiftag();
    D_0058B4D0 = 1;
}
