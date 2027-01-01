/* CFLAGS: -O2,p */
/* shGetJamesLightPos_Calc_Chest (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} __attribute__((aligned(16))) Vec;
typedef struct {
    f32 m[4][4];
} Mtx;
typedef struct Part {
    struct Part *x0;
    s8 p4[0xC];
    Mtx x10;
} Part;
typedef struct {
    s8 p0[4];
    s32 x4;
    s8 p8[0x18];
    f32 x20[4];
    f32 x30[4];
    s8 p40[0x20];
    Mtx x60;
    Part *xA0;
} Chara;

extern Vec D_002D1E60;
extern Chara *D_003FF780;
typedef struct {
    f32 x18;
    s32 x1C;
    f32 x20[4];
    f32 x30[4];
} Light;
extern Light D_003FF818;
extern f32 D_003FF840[4];
extern f32 D_003FF850[4];
extern f32 D_003FF8A0;
extern f32 D_003FF8A4;
extern f32 D_003FF8A8;
extern f32 D_003FF8AC;
extern f32 D_003FFA50[4];
extern s8 D_003FFCB6;
void GetPlayerPartsWorldMatrix(void *, s32);
s32 PlayerSearchVIewButtonCheck(void);
f32 PlayerGetNeckAngleX(void);
f32 PlayerGetNeckAngleY(void);
void close_to_angle_target(f32 *, f32, f32, f32, f32);
Chara *shCharacterGetSubCharacter(s32, s32);
f32 shCosF(f32);
f32 shGetDT(void);
void shRotMatrixX(void *, void *, f32);
void shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
f32 shSinF(f32);
void func_002BDB88(f32 *, f32 (*)[4], f32 *);
void func_002BDC48(f32 *, f32 *);

void shGetJamesLightPos_Calc_Chest(void) {
    Mtx world;
    Mtx chest;
    f32 pos[4] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));
    Chara *chara;
    Part *part;
    s32 i;
    f32 hi;
    f32 lo;
#ifdef VERSION_SAIGO
    f32 speed;
#endif

    chara = D_003FF780;
    if (chara->x4 & 0x2000) {
        chara = shCharacterGetSubCharacter(0x103, -1);
        if (chara == 0) {
            chara = shCharacterGetSubCharacter(0x102, -1);
        }
        if (chara == 0) {
            chara = D_003FF780;
        }
    }
    if (chara == 0) {
        return;
    }
    part = chara->xA0;
    world = chara->x60;
    for (i = 0; i < 3; i++) {
        part = part->x0;
    }
    chest = part->x10;
    chest.m[3][0] = chest.m[3][1] = chest.m[3][2] = 0.0f;
    chest.m[3][3] = 1.0f;
    pos[0] = 60.98f;
    pos[1] = -78.37f;
    pos[2] = 94.97f;
    pos[3] = 0.0f;
    func_002BDB88(pos, chest.m, pos);
    pos[0] += part->x10.m[3][0];
    pos[1] += part->x10.m[3][1];
    pos[2] += part->x10.m[3][2];
    pos[3] = part->x10.m[3][3];
    func_002BDB88(D_003FF840, (void *)&world, (void *)pos);
    target[0] = -9.0f;
    target[1] = -34.0f;
    target[2] = 1117.0f;
    target[3] = 0.0f;
    func_002BDB88(target, chest.m, target);
    target[0] += part->x10.m[3][0];
    target[1] += part->x10.m[3][1];
    target[2] += part->x10.m[3][2];
    target[3] = 1.0f;
    vuCopy(D_003FF850, target);
    if (PlayerSearchVIewButtonCheck() != 0) {
        D_003FF8A8 = -PlayerGetNeckAngleX();
        D_003FF8AC = PlayerGetNeckAngleY();
    } else {
        D_003FF8A8 = 0.0f;
        D_003FF8AC = 0.0f;
    }
#ifndef VERSION_SAIGO
    lo = -3.1415927f;
    hi = 3.1415927f;
    close_to_angle_target(&D_003FF8A0, D_003FF8A8, lo, hi, 30.0f);
    lo = -3.1415927f;
    hi = 3.1415927f;
    close_to_angle_target(&D_003FF8A4, D_003FF8AC, lo, hi, 30.0f);
#else
    hi = 3.1415927f;
    lo = -3.1415927f;
    close_to_angle_target(&D_003FF8A0, D_003FF8A8, lo, hi, 30.0f);
    hi = 3.1415927f;
    speed = 30.0f;
    lo = -3.1415927f;
    close_to_angle_target(&D_003FF8A4, D_003FF8AC, lo, hi, speed);
#endif
    {
        Vec ang = D_002D1E60;
        f32 unit[4][4] __attribute__((aligned(16)));
        f32 rot[4][4] __attribute__((aligned(16)));
        f32 parts[4][4] __attribute__((aligned(16)));
        f32 dir[4] __attribute__((aligned(16)));
        f32 px;
        f32 pz;

        ang.x = -D_003FF8A0;
        ang.y = D_003FF8A4;
        vuUnitMatrix(unit);
        shRotMatrixZ(rot, unit, ang.z);
        shRotMatrixX(rot, rot, ang.x);
        shRotMatrixY(rot, rot, ang.y);
        vuApplyMatrix(D_003FF850, rot, D_003FF850);
        func_002BDB88(D_003FF850, (void *)&world, D_003FF850);
        D_003FF850[0] -= D_003FF840[0];
        D_003FF850[1] -= D_003FF840[1];
        D_003FF850[2] -= D_003FF840[2];
        func_002BDC48(D_003FF850, D_003FF850);
        GetPlayerPartsWorldMatrix(parts, 8);
        if (D_003FF780->x4 & 0x2000) {
            px = chara->x20[0];
            pz = chara->x20[2];
            vuCopy(dir, D_003FF850);
        } else {
            px = D_003FFA50[0];
            pz = D_003FFA50[2];
            dir[0] = shSinF(chara->x30[1]);
            dir[2] = shCosF(chara->x30[1]);
            dir[1] = D_003FF850[1];
            dir[3] = 0.0f;
            vuNormalize(dir, dir);
        }
        D_003FF818.x20[0] = px + 149.99998f * shSinF(3.1415927f + chara->x30[1]);
        D_003FF818.x20[2] = pz + 149.99998f * shCosF(3.1415927f + chara->x30[1]);
        D_003FF818.x20[1] = 50.0 + parts[3][1];
        D_003FF818.x20[3] = 1.0f;
        if (D_003FFCB6 == -1) {
            if (D_003FF818.x18 < 0.75f) {
                D_003FF818.x18 += shGetDT();
            }
        } else if (D_003FF818.x18 > 0.25f) {
            D_003FF818.x18 -= shGetDT();
        }
        D_003FF818.x18 = D_003FF818.x18 < 0.25f ? 0.25f : (D_003FF818.x18 > 0.75f ? 0.75f : D_003FF818.x18);
        D_003FF818.x30[0] = dir[0] * (1.0f - D_003FF818.x18) + D_003FF850[0] * D_003FF818.x18;
        D_003FF818.x30[2] = dir[2] * (1.0f - D_003FF818.x18) + D_003FF850[2] * D_003FF818.x18;
        D_003FF818.x30[1] = dir[1] * (1.0f - D_003FF818.x18) + D_003FF850[1] * D_003FF818.x18;
        D_003FF818.x20[3] = 1.0f;
    }
}
