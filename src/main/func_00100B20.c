/* CFLAGS: -O2,p */
/* animeBlendStart: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

typedef struct { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(16))) Vec;
typedef struct Part {
    struct Part *next;
    struct Part *parent;
    s8 p8[8];
    FloatMtx4 src_m;
    f32 src_t[4];
    f32 des_m[4][4];
    f32 des_t[4];
    f32 axis_x;
    f32 axis_y;
    f32 axis_z;
    s8 pBC[4];
    f32 theta;
    f32 xx;
    f32 yy;
    f32 zz;
    f32 xy;
    f32 yz;
    f32 zx;
    s8 pDC[4];
    s8 change;
    s8 pE1[3];
    s32 untouchable;
} Part;
typedef struct {
    Part *next;
    s8 p4[0x18];
    s32 x1C;
    s32 x20;
    s8 p24[0xC];
    s8 x30;
    s8 p31[0xF];
    Vec x40;
    Vec src_t;
    f32 x60;
    f32 x64;
    s8 p68[0xC];
    f32 x74;
    s8 p78[0x34];
    s32 des_t_w;
    s32 axis_x;
} Anim;

extern Vec D_003FF680;
extern FloatMtx4 D_003FF690;
extern f32 D_003FF6D0[4];
extern FloatMtx4 D_003FF6E0;
s32 playerGetWeapon(void);
f32 cosf(f32);
f32 sinf(f32);
void animeApplyMatrix(f32 *, void *, f32 *);
void sceVu0MulMatrix(void *, void *, void *);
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

void animeBlendStart(Anim *anim, s32 mode, s32 kind, u32 frames) {
    f32 m[4][4] __attribute__((aligned(16)));
    s32 i;
    s32 noFrames;
    s32 length;
    s32 rest;
    Part *part;
    Part *none;
    Part *parent;
    FloatMtx4 *mtx;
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
            rest = anim->axis_x;
        } else {
            rest = anim->x20;
        }
        break;
    case 1:
        if (kind == 2) {
            rest = anim->des_t_w;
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
    for (part = anim->next; part != 0; i++, part = part->next) {
        if (part->untouchable == 0) {
            tr = D_003FF6D0;
            mtx = &D_003FF690;
            ang = 1.0f / (f32)length * (part->theta * (f32)(s32)((frames << 12) - rest));
            c = cosf(ang);
            s = sinf(ang);
            k = 1.0f - c;
            m[0][0] = c + k * part->xx;
            m[1][1] = c + k * part->yy;
            m[2][2] = c + k * part->zz;
            q = part->axis_z * s;
            p = k * part->xy;
            m[1][0] = p + q;
            m[0][1] = p - q;
            q = part->axis_y * s;
            p = k * part->zx;
            m[2][0] = p - q;
            m[0][2] = p + q;
            q = part->axis_x * s;
            p = k * part->yz;
            m[2][1] = p + q;
            m[1][2] = p - q;
            shMulMatrix(mtx, part->des_m, m);
            vuMix(tr, part->des_t, part->src_t, (f32)rest * (1.0f / (f32)length));
            none = 0;
            parent = part->parent;
            part->src_m.m[3][3] = 1.0f;
            if (parent == 0) {
                if (anim->x30 != 1) {
                    part->src_m = *mtx;
                }
                if (kind != 0) {
                    part->src_m.m[3][0] = part->next->src_m.m[3][0];
                    part->src_m.m[3][1] = part->next->src_m.m[3][1];
                    part->src_m.m[3][2] = part->next->src_m.m[3][2];
                } else {
                    part->src_m.m[3][0] = tr[0];
                    part->src_m.m[3][1] = tr[1];
                    part->src_m.m[3][2] = tr[2];
                }
                if (kind != 0 && i == 0) {
                    Vec ofs = D_003FF680;

                    ofs.x = anim->x60;
                    ofs.y = anim->x64 + anim->x74;
                    shCharacterAnimePartsControl(anim, part, &ofs);
                }
            } else {
                if (none != parent) {
                    D_003FF6E0 = parent->src_m;
                }
                tr[3] = 1.0f;
                sceVu0MulMatrix(&part->src_m, &D_003FF6E0, mtx);
                animeApplyMatrix((f32 *)((s8 *)part + 0x40), &D_003FF6E0, tr);
                part->src_m.m[3][3] = 1.0f;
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
                    switch (playerGetWeapon()) {
                    case 1:
                        if (i == 0x1B || i == 0x1C) {
                            shCharacterAnimePartsControl(anim, part, &anim->src_t);
                        }
                        break;
                    case 3:
                        if (i == 8 || i == 9 || i == 10) {
                            shCharacterAnimePartsControl(anim, part, &anim->src_t);
                        }
                        break;
#ifndef VERSION_2001
                    case 9:
                        if (i == 0x15 || i == 0x17) {
                            shCharacterAnimePartsControl(anim, part, &anim->src_t);
                        }
                        break;
#endif
                    }
                }
            }
        }
        part->change = 1;
        part->src_m.m[3][3] = 1.0f;
    }
}
