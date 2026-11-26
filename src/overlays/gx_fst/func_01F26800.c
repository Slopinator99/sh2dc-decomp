/* CFLAGS: -O1,p */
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
#pragma opt_common_subs on
typedef struct { u8 pad[0x20]; f32 x, y, z; u8 p2[0x34 - 0x2C]; f32 ry; u8 p3[0xAC - 0x38]; f32 fAC; } Pl;
extern Pl *D_3FF780;
#define PL D_3FF780
typedef struct { s32 a; f32 b, c, d, e; } S20;
typedef struct { f32 x, y, z; s32 w; } __attribute__((aligned(16))) V4;
extern S20 D_1F28160 __attribute__((aligned(16)));
extern volatile u32 D_11377B0;
extern volatile s32 D_1101BA4, D_11377F0;
extern f32 D_01F28118, D_01F28120, D_01F28128, D_01F28138, D_01F28140, D_01F28150, D_01F28158;
extern V4 D_01F27FB0;
extern s32 D_01F27880, D_01F27970;
void func_135880(s32 *);
void func_1B7130(S20 *, s32, s32);
void func_1B71B0(S20 *);
f32 func_206960(void);
f32 func_1757A0(void);
f32 func_175440(f32);
f32 func_1754F0(f32);
f32 func_1751B0(f32);
void func_19A1B0(s32, f32);
s32 func_1995F0(s32);
void func_198B10(s32, V4 *, s32, f32);
void func_19A530(s32, V4 *, f32);
void func_19A640(s32);

void func_01F26800(void) {
    S20 s __attribute__((aligned(16)));
    V4 t;
    Pl *p;

    s = D_1F28160;
    s.a = 0;
    if ((D_11377B0 >> 12) & 1) {
        func_135880(&D_01F27880);
        func_135880(&D_01F27970);
        func_1B7130(&s, 0x14, 0);
    } else {
        func_1B7130(&s, 0x14, -1);
    }
    if ((D_1101BA4 >> 6) & 1) {
        func_1B7130(&s, 0xA, 0);
    } else {
        func_1B7130(&s, 0xA, -1);
    }
    func_1B71B0(&s);
    if (!(D_11377F0 & 1)) {
        f32 a = 3.1415927f * (2.0f * func_206960());
        f32 v;
        D_01F28128 = D_01F28128 + (0.5f + 1.5f * D_01F28118) * a / 4.0f;
        if (!(D_01F28128 <= 6.2831855f)) {
            D_01F28128 = D_01F28128 - 6.2831855f;
            D_01F28118 = func_1757A0();
            D_01F28120 = func_1757A0();
        }
        v = 0.8f + 0.2f * D_01F28120 * func_175440(D_01F28128);
        p = PL;
        if (!(p->x <= -20000.0f) && !(p->z <= -20000.0f)) {
            f32 x = p->x, z = p->z, m;
            asm { min.s m, x, z }
            v *= 1.0f - (20000.0f + m) / 20000.0f;
            if (v <= 0.0f) {
                v = 0.001f;
            }
        }
        func_19A1B0(0x2742, v);
    }
    *(__int128 *)&t = 0;
    func_1757A0();
    t.x = PL->x;
    t.z = PL->z;
    D_01F28138 = D_01F28138 - func_206960();
    if (D_01F28138 < 0.0f) {
        D_01F28138 = 3.0f + 25.0f * func_1757A0();
        if (func_1995F0(0x9C87) == 0) {
            p = PL;
            if (!(p->x <= 0.0f) && p->z < -30000.0f && !(p->z <= -90000.0f)) {
                t.x = 2000.0f + p->x;
                t.y = p->y;
                t.z = PL->z + 2000.0f * func_1757A0() - 1000.0f;
                t.w = 0;
                func_198B10(0x9C88, &t, 2, 1.0f);
            }
        }
    }
    D_01F28140 = D_01F28140 - func_206960();
    if (D_01F28140 < 0.0f) {
        D_01F28140 = 5.0f + 15.0f * func_1757A0();
        p = PL;
        if (p->x < -20000.0f && p->ry < -0.7853982f && !(p->ry <= -2.3561945f)) {
            D_01F28158 = func_1751B0(3.1415927f + PL->ry + 0.392698795f * func_1757A0() - 0.196349382f);
            t.x = PL->x + 1500.0f * func_1754F0(D_01F28158);
            t.y = PL->y;
            t.z = PL->z + 1500.0f * func_175440(D_01F28158);
            t.w = 0;
            func_198B10(0x9C86, &t, 2, 1.0f);
        }
    }
    if (func_1995F0(0x9C86) != 0) {
        t.x = PL->x + 1500.0f * func_1754F0(D_01F28158);
        t.y = PL->y;
        t.z = PL->z + 1500.0f * func_175440(D_01F28158);
        func_19A530(0x9C86, &t, 1.0f);
        p = PL;
        if (p->fAC < 1.2f || !(p->ry <= -0.7853982f) || p->ry < -2.3561945f) {
            func_19A640(0x9C86);
        }
    }
    if (func_1995F0(0x9C88) == 0 && !(D_01F28150 <= 0.0f)) {
        if (!(PL->x <= 0.0f) && PL->z < -25000.0f) {
            D_01F28150 = D_01F28150 - func_206960();
            if (D_01F28150 < 0.0f) {
                D_01F27FB0.x = PL->x - 1000.0f;
                D_01F27FB0.y = PL->y;
                D_01F27FB0.z = PL->z - 2000.0f;
                func_198B10(0x9C87, &D_01F27FB0, 2, 1.0f);
            }
        }
    }
    if (func_1995F0(0x9C87) != 0) {
        D_01F27FB0.x = D_01F27FB0.x + 1500.0f * func_206960();
        func_19A530(0x9C87, &D_01F27FB0, 1.0f);
    }
}
