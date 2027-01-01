/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(16))) Vec;
typedef struct { f32 m[4][4]; } Mtx;
typedef struct Part {
    struct Part *x0;
    struct Part *x4;
    s8 p8[8];
    Mtx x10;
    f32 x50[4];
    f32 x60[4][4];
    f32 xA0[4];
    f32 xB0;
    f32 xB4;
    f32 xB8;
    s8 pBC[4];
    f32 xC0;
    f32 xC4;
    f32 xC8;
    f32 xCC;
    f32 xD0;
    f32 xD4;
    f32 xD8;
    s8 pDC[4];
    s8 xE0;
    s8 pE1[3];
    s32 xE4;
} Part;
typedef struct {
    Part *x0;
    s8 p4[0x18];
    s32 x1C;
    s32 x20;
    s8 p24[0xC];
    s8 x30;
    s8 p31[0xF];
    Vec x40;
    Vec x50;
    f32 x60;
    f32 x64;
    s8 p68[0xC];
    f32 x74;
    s8 p78[0x34];
    s32 xAC;
    s32 xB0;
} Anim;

extern Vec D_003FF680;
extern Mtx D_003FF690;
extern f32 D_003FF6D0[4];
extern Mtx D_003FF6E0;
s32 func_00279C70(void);
f32 func_002A4190(f32);
f32 func_002A4380(f32);
void func_001010F0(f32 *, void *, f32 *);
void func_002BDBB8(void *, void *, void *);
void shCharacterAnimePartsControl(Anim *, Part *, Vec *);
void shMulMatrix(void *, void *, void *);

/* d = a * t + b * (1 - t) */
static inline void vuMix(void *d_, void *a_, void *b_, f32 t_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    register f32 t = t_;
    asm {
        ASM_NOREORDER
        mfc1 t7, t
        qmtc2.ni t7, vf6
        vsubx.w vf6, vf0, vf6x
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vmulax.xyzw ACC, vf4, vf6x
        vmaddw.xyzw vf4, vf5, vf6w
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}

void func_00100B20(Anim *anim, s32 mode, s32 kind, u32 frames) {
    f32 m[4][4] __attribute__((aligned(16)));
    s32 i;
    s32 noFrames;
    s32 length;
    s32 rest;
    Part *part;
    Part *none;
    Part *parent;
    Mtx *mtx;
    f32 *tr;
    f32 ang;
    f32 c;
    f32 s;
    f32 k;
    f32 q;
    f32 p;

    i = 0;
    noFrames = !(frames > 0);
    if (noFrames) {
        length = 0x1000;
    } else {
        length = frames << 12;
    }
    switch (mode) {
    case 3:
    case 5:
    case 7:
        if (kind == 2) {
            rest = anim->xB0;
        } else {
            rest = anim->x20;
        }
        break;
    case 1:
        if (kind == 2) {
            rest = anim->xAC;
        } else {
            rest = anim->x1C;
        }
        break;
    case -1:
        rest = 0;
        break;
    }
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = 0.0f;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
    for (part = anim->x0; part != 0; i++, part = part->x0) {
        if (part->xE4 == 0) {
            tr = D_003FF6D0;
            mtx = &D_003FF690;
            ang = 1.0f / (f32)length * (part->xC0 * (f32)(s32)((frames << 12) - rest));
            c = func_002A4190(ang);
            s = func_002A4380(ang);
            k = 1.0f - c;
            m[0][0] = c + k * part->xC4;
            m[1][1] = c + k * part->xC8;
            m[2][2] = c + k * part->xCC;
            q = part->xB8 * s;
            p = k * part->xD0;
            m[1][0] = p + q;
            m[0][1] = p - q;
            q = part->xB4 * s;
            p = k * part->xD8;
            m[2][0] = p - q;
            m[0][2] = p + q;
            q = part->xB0 * s;
            p = k * part->xD4;
            m[2][1] = p + q;
            m[1][2] = p - q;
            shMulMatrix(mtx, part->x60, m);
            vuMix(tr, part->xA0, part->x50, (f32)rest * (1.0f / (f32)length));
            none = 0;
            parent = part->x4;
            part->x10.m[3][3] = 1.0f;
            if (parent == 0) {
                if (anim->x30 != 1) {
                    part->x10 = *mtx;
                }
                if (kind != 0) {
                    part->x10.m[3][0] = part->x0->x10.m[3][0];
                    part->x10.m[3][1] = part->x0->x10.m[3][1];
                    part->x10.m[3][2] = part->x0->x10.m[3][2];
                } else {
                    part->x10.m[3][0] = tr[0];
                    part->x10.m[3][1] = tr[1];
                    part->x10.m[3][2] = tr[2];
                }
                if (kind != 0 && i == 0) {
                    Vec ofs = D_003FF680;

                    ofs.x = anim->x60;
                    ofs.y = anim->x64 + anim->x74;
                    shCharacterAnimePartsControl(anim, part, &ofs);
                }
            } else {
                if (none != parent) {
                    D_003FF6E0 = parent->x10;
                }
                tr[3] = 1.0f;
                func_002BDBB8(&part->x10, &D_003FF6E0, mtx);
                func_001010F0((f32 *)((s8 *)part + 0x40), &D_003FF6E0, tr);
                part->x10.m[3][3] = 1.0f;
                if (kind != 0) {
#ifndef VERSION_2001
                    switch (kind) {
                    case 1:
                        if (i == 8) {
                            shCharacterAnimePartsControl(anim, part, &anim->x40);
                        }
                        break;
                    case 4:
                        if (i == 6) {
                            shCharacterAnimePartsControl(anim, part, &anim->x40);
                        }
                        break;
                    }
#else
                    if (i == 8) {
                        shCharacterAnimePartsControl(anim, part, &anim->x40);
                    }
#endif
                    switch (func_00279C70()) {
                    case 1:
                        if (i == 0x1B || i == 0x1C) {
                            shCharacterAnimePartsControl(anim, part, &anim->x50);
                        }
                        break;
                    case 3:
                        if (i == 8 || i == 9 || i == 10) {
                            shCharacterAnimePartsControl(anim, part, &anim->x50);
                        }
                        break;
#ifndef VERSION_2001
                    case 9:
                        if (i == 0x15 || i == 0x17) {
                            shCharacterAnimePartsControl(anim, part, &anim->x50);
                        }
                        break;
#endif
                    }
                }
            }
        }
        part->xE0 = 1;
        part->x10.m[3][3] = 1.0f;
    }
}
