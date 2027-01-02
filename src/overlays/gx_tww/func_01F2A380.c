/* CFLAGS: -O2,p --tu-context */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
#define NULL ((void *)0)

extern f32 D_01F2E820, D_01F2E824, D_01F2E828, D_01F2E82C;
extern f32 D_2D6B38;
extern f32 D_01F2E8E0[3];
extern f32 D_01F2E840[3];
extern f32 D_01F2E860[3];
extern f32 D_01F2E830[4];
extern f32 D_01F2E850[4];
extern f32 D_01F2E8C0[4];
extern f32 D_01F2E8D0[3];
extern f32 D_2D6C30[4];
extern u8 D_2D6E00[4];
extern u8 D_2D6E30[4];
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_FogNear(f32);
void sh2gfw_Set_FogMax(f32);
void sh2gfw_Set_FogMin();
void sceVu0CopyVector(f32 *, f32 *);
void sceVu0Normalize(f32 *, f32 *);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void fogSetColor(s32, s32, s32, s32);
void kari_sh2setGS_clearcolor(s32, s32, s32, s32);
void kari_sh2setGS_fogcolor(s32, s32, s32);

/* tu_context stands for an earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
static f32 func_01F29FA0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    return fparg1 + (((fparg0 - fparg1) * (fparg4 - fparg3)) / (fparg2 - fparg3));
}

void func_01F29FD0(f32 t) {
    f32 v[4];
    f32 w[4];
    s32 i;
    u8 c;

    sh2gfw_Set_Fogfar(D_01F2E820);
    sh2gfw_Set_FogNear(D_01F2E824);
    sh2gfw_Set_FogMax(D_01F2E828);
    sh2gfw_Set_FogMin(D_01F2E82C);
    D_2D6B38 = 7500.0f;
    t = func_01F29FA0(1.0f, 0.0f, 300.0f, 0.0f, t);
    for (i = 0; i < 3; i++) {
        { f32 q3 = 1.0f; f32 q2 = 0.0f; v[i] = func_01F29FA0(D_01F2E8E0[i], 0.65f, q2, q3, t); }
    }
    v[3] = 16.0f;
    sceVu0CopyVector(D_2D6C30, v);
    for (i = 0; i < 3; i++) {
        v[i] = func_01F29FA0(D_01F2E840[i], D_01F2E860[i], 1.0f, 0.0f, t);
    }
    v[3] = 0.0f;
    for (i = 0; i < 4; i++) {
        { f32 q3 = 0.0f; f32 q2 = 1.0f; w[i] = func_01F29FA0(D_01F2E830[i], D_01F2E850[i], q2, q3, t); }
    }
    sceVu0Normalize(w, w);
    sh2gfw_Set_PallarelLight(w, v, 1);
    for (i = 0; i < 4; i++) {
        { f32 q1 = 128.0f; f32 q3 = 0.0f; v[i] = func_01F29FA0(D_01F2E8C0[i], q1, 1.0f, q3, t); }
    }
    fogSetColor((u32)(v[0]), (u32)(v[1]), (u32)(v[2]), (u32)(v[3]));
    for (i = 0; i < 3; i++) {
        { f32 q3 = 0.0f; f32 q2 = 1.0f; c = (u32)(func_01F29FA0(D_01F2E8D0[i], 125.0f, q2, q3, t)); }
        D_2D6E00[i] = c;
        D_2D6E30[i] = c;
    }
    kari_sh2setGS_clearcolor(D_2D6E30[0], D_2D6E30[1], D_2D6E30[2], D_2D6E30[3]);
    kari_sh2setGS_fogcolor(D_2D6E00[0], D_2D6E00[1], D_2D6E00[2]);
}
extern SubCharacter *D_3FF780;
extern f32 D_12361F4, D_1137BAC, D_1144FB0;
extern volatile u32 D_11377C0, D_11377C4, D_11377CC;
extern s32 D_01F2E9B0, D_01F2E9B8;
extern f32 D_01F2E9C0, D_01F2E900;
extern f32 D_01F2E870[4], D_01F2E880[4], D_01F2E890[4], D_01F2E8A0[4], D_01F2E8B0[4], D_01F2E8F0[4];
s32 EventProgressCheck(void);
s32 DramaDemoNumber(void);
void vwGetViewPosition(f32 *);
void func_01F2AAB0(void);
void func_01F2AD00(void);

void func_01F2A380(void) {
    s32 i;
    s32 j;
    f32 pos[4];
    f32 v[4];
    f32 t;
    f32 u;
    f32 a, b;

    vwGetViewPosition(pos);
    EventProgressCheck();
    a = D_12361F4;
    b = D_1137BAC;
    t = a - b;
    if (b <= 0.0001f) {
        t = 0.0f;
    } else if (((D_11377C4 >> 2) & 1) || !(t <= 300.0f)) {
        t = 300.0f;
    } else if (!((D_11377C0 >> 24) & 1)) {
        t = 0.0f;
    }
    if (DramaDemoNumber() == 0) {
        if (D_3FF780->pos.x >= 21000.0f && D_3FF780->pos.x <= 25000.0f && !((D_11377C0 >> 22) & 1)) {
            if (D_3FF780->pos.z >= 40000.0f && D_3FF780->pos.z <= 45500.0f) {
                f32 fa = func_01F29FA0(6000.0f, D_01F2E820, 45500.0f, 40000.0f, D_3FF780->pos.z);
                f32 ne = func_01F29FA0(3500.0f, D_01F2E824, 45500.0f, 40000.0f, D_3FF780->pos.z);
                sh2gfw_Set_Fogfar(fa);
                sh2gfw_Set_FogNear(ne);
            }
            sh2gfw_Set_PallarelLight(D_01F2E850, D_01F2E860, 1);
        } else if (!((D_11377CC >> 27) & 1)) {
            func_01F29FD0(t);
        }
    } else {
        switch (DramaDemoNumber()) {
        case 0x15:
            { f32 km = 12000.0f; if (pos[0] <= km && D_3FF780->pos.x <= km) {
                func_01F2AAB0();
                sh2gfw_Set_PallarelLight(D_01F2E850, D_01F2E860, 1);
            } }
            break;
        case 0x16:
            func_01F2AD00();
            sh2gfw_Set_PallarelLight(D_01F2E850, D_01F2E860, 1);
            break;
        case 0x14:
            D_01F2E9B0 = 0;
            D_01F2E9B8 = 0;
            break;
        case 0x18:
            u = func_01F29FA0(1.0f, 0.0f, 300.0f, 0.0f, t);
            func_01F29FD0(t);
            for (i = 0; i < 3; i++) {
                v[i] = func_01F29FA0(D_01F2E840[i], 0.001f, 1.0f, 0.0f, u);
            }
            v[3] = 0.0f;
            for (i = 0; i < 3; i++) {
                v[i] = func_01F29FA0(v[i], D_01F2E8F0[i], 1.0f, 0.0f, u);
            }
            v[3] = 0.0f;
            sh2gfw_Set_PallarelLight(D_01F2E870, v, 2);
            break;
        case 0x1B:
            func_01F29FD0(t);
            D_2D6B38 = 10000.0f;
            if (D_1144FB0 >= 64.0f) {
                sh2gfw_Set_FogMax(80.0f);
                sh2gfw_Set_FogMin(255.0f);
            }
            sh2gfw_Set_PallarelLight(D_01F2E880, D_01F2E890, 2);
            break;
        case 0x17:
            func_01F29FD0(t);
            sh2gfw_Set_FogMax(D_01F2E9C0);
            sh2gfw_Set_FogMin(D_01F2E900);
            sh2gfw_Set_Fogfar(7000.0f);
            sh2gfw_Set_FogNear(2500.0f);
            break;
        case 0x1C:
            func_01F29FD0(t);
            sh2gfw_Set_PallarelLight(D_01F2E8A0, D_01F2E8B0, 2);
            sh2gfw_Set_PallarelLight(D_01F2E830, D_01F2E840, 1);
            break;
        case 0x5C:
            sh2gfw_Set_PallarelLight(D_01F2E850, D_01F2E860, 1);
            sh2gfw_Set_Fogfar(D_01F2E820);
            sh2gfw_Set_FogNear(D_01F2E824);
            sh2gfw_Set_FogMax(D_01F2E828);
            sh2gfw_Set_FogMin(D_01F2E82C);
            for (j = 0; j < 3; j++) {
                D_2D6E00[j] = 125;
                D_2D6E30[j] = 125;
            }
            kari_sh2setGS_clearcolor(D_2D6E30[0], D_2D6E30[1], D_2D6E30[2], D_2D6E30[3]);
            kari_sh2setGS_fogcolor(D_2D6E00[0], D_2D6E00[1], D_2D6E00[2]);
            for (j = 0; j < 3; j++) {
                D_2D6C30[j] = 0.65f;
            }
            D_2D6C30[3] = 16.0f;
            break;
        default:
            sh2gfw_Set_PallarelLight(D_01F2E830, D_01F2E840, 1);
            break;
        }
    }
}
