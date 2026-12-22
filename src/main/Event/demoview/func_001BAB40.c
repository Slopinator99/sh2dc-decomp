/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern s8 *D_01144548;
/* DdsReadShort (src/Event/demoview.c, beta debug symbols, exact) */


static short func_001BAB40(void) {
    char b[2];

    b[0] = *D_01144548++;
    b[1] = *D_01144548++;
    return *(short *)b;
}
static f32 func_001BAB90(void) {
    s32 work;
    s32 coe;
    s32 exp;
    s32 sig;
    work = 0;
    ((s8 *)&work)[0] = *D_01144548++;
    ((s8 *)&work)[1] = *D_01144548++;
    sig = (work >> 15) & 1;
    exp = (work >> 10) & 0x1F;
    coe = work & 0x3FF;
    coe <<= 13;
    work = (sig << 31) | ((exp + 112) << 23) | coe;
    return *(f32 *)&work;
}
static float func_001BAC30(void) {
    signed char c[4];
    c[0] = *D_01144548++;
    c[1] = *D_01144548++;
    c[2] = *D_01144548++;
    c[3] = *D_01144548++;
    return *(float *)c;
}
typedef struct { f32 v[4]; } V4;
extern s32 D_01144FB8;
extern V4 D_01144580[], D_011448E0[];
extern f32 D_01144900, D_01144904;
void func_001BD7E0(void *, void *, void *, f32 *);
static inline u8 next(void) {
    u8 *p = (u8 *)D_01144548;
    u8 c = *p;
    D_01144548 = (s8 *)(p + 1);
    return c;
}
void func_001BC940(void) {
    V4 d;
    s32 i;
    while (1) {
        switch (next()) {
        case 3:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_011448E0[0].v[i] = D_01144580[0].v[i] = func_001BAC30();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_011448E0[0].v[i] = D_01144580[0].v[i] + func_001BAB90();
                }
            }
            break;
        case 4:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_011448E0[1].v[i] = D_01144580[1].v[i] = func_001BAC30();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_011448E0[1].v[i] = D_01144580[1].v[i] + func_001BAB90();
                }
            }
            break;
        case 5:
            d.v[0] = func_001BAB90();
            d.v[1] = func_001BAB90();
            d.v[2] = func_001BAB90();
            d.v[3] = 0.0f;
            func_001BD7E0(&D_011448E0[0], &d, &D_011448E0[1], &D_01144900);
            break;
        case 6:
            D_01144900 = func_001BAB90();
            break;
        case 7:
            D_01144904 = func_001BAC30();
            break;
        case 11:
        default:
            return;
        }
    }
}
typedef struct { V4 pos, rot; f32 unk20[3], unk2C; f32 unk30, unk34, unk38, unk3C; f32 unk40, unk44, unk48, unk4C; s32 unk50; s32 p54[3]; } Light;
extern Light D_011445B0[], D_01144910[];
extern struct { s8 p[0x40]; Light l[1]; } D_011448D0;
void func_001BCBB0(s32 n) {
    V4 d;
    s32 i;
    while (1) {
        switch (next()) {
        case 3:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].pos.v[i] = D_011445B0[n].pos.v[i] = func_001BAC30();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].pos.v[i] = D_011445B0[n].pos.v[i] + func_001BAB90();
                }
            }
            break;
        case 4:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].rot.v[i] = D_011445B0[n].rot.v[i] = func_001BAC30();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].rot.v[i] = D_011445B0[n].rot.v[i] + func_001BAB90();
                }
            }
            break;
        case 5:
            d.v[0] = func_001BAB90();
            d.v[1] = func_001BAB90();
            d.v[2] = func_001BAB90();
            d.v[3] = 0.0f;
            func_001BD7E0(&D_011448D0.l[n].pos, &d, &D_011448D0.l[n].rot, 0);
            break;
        case 8:
            D_01144910[n].unk30 = func_001BAB90();
            D_01144910[n].unk34 = func_001BAB90();
            D_01144910[n].unk38 = func_001BAB90();
            break;
        case 9:
            D_01144910[n].unk40 = func_001BAB90();
            D_01144910[n].unk44 = func_001BAB90();
            break;
        case 10:
            D_01144910[n].unk48 = func_001BAB90();
            D_01144910[n].unk4C = func_001BAB90();
            break;
        case 1:
            D_01144910[n].unk50 = 1;
            break;
        case 2:
            D_01144910[n].unk50 = 0;
            break;
        case 0:
        case 11:
        default:
            return;
        }
    }
}
typedef struct { s32 on; s32 p[7]; } On;
typedef struct { f32 v[3]; s32 p[5]; } Vec;
extern On D_01144B60[];
extern Vec D_011447F0[], D_01144B50[];
void func_001BCF70(s32 n) {
    s32 i;
    while (1) {
        switch (next()) {
        case 1:
            D_01144B60[n].on = 1;
            break;
        case 2:
            D_01144B60[n].on = 0;
            break;
        case 3:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_01144B50[n].v[i] = D_011447F0[n].v[i] = func_001BAC30();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_01144B50[n].v[i] = D_011447F0[n].v[i] + func_001BAB90();
                }
            }
            break;
        case 11:
        default:
            return;
        }
    }
}
