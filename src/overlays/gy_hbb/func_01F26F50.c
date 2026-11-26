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
#pragma opt_common_subs off

typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 n; s32 pad[3]; } SL;
typedef struct { u8 pad[0x20]; f32 x, y, z; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern V4 D_1F27F10;
extern f32 D_10F1B70;
extern volatile u32 D_11377C8;
extern volatile u32 D_11377B0;
extern s32 D_01F27910, D_01F277D0;
s32 func_1B8E10(void);
s32 func_1995F0(s32);
f32 func_206960(void);
f32 func_1757A0(void);
s32 func_175770(void);
f32 func_175440(f32);
f32 func_1754F0(f32);
void func_19A530(s32, f32, V4 *);
int func_198B10(int sd_no, float volume, V4 *pos, int status);
void func_135880(void *);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);

/* CSE off; the 1000.0f and 2.0f constants go through asm mtc1 so they take the register the original gives them. */
void func_01F26F50(void) {
    SL st;
    s32 n;
    f32 s;

    st.n = 0;
    n = func_1B8E10();
    if (n == 0x47) {
        if (func_1995F0(0x9CC7) != 0) {
            f32 v;
            s = func_175440(D_10F1B70);
            { f32 k; f32 p = s * func_206960(); s32 i = 0x447A0000; asm { mtc1 i, k } k = k * p; D_1F27F10.x = D_1F27F10.x + k; }
            s = func_1754F0(D_10F1B70);
            D_1F27F10.z += 1000.0f * (s * func_206960());
            v = PLP->y / 2000.0f;
            {
                f32 k = 0.0001f;
                if (v <= k) {
                    v = k;
                }
            }
            func_19A530(0x9CC7, v, &D_1F27F10);
        } else if (!(PLP->y <= 0.0f) && (func_175770() & 0x7F) == 0) {
            D_1F27F10.x = -62000.0f + 4000.0f * func_1757A0();
            D_1F27F10.y = 2000.0f;
            { f32 p = 3.1415927f * func_1757A0(); f32 k; s32 i = 0x40000000; asm { mtc1 i, k } D_1F27F10.z = -219000.0f - 3000.0f * func_175440(p / k); }
            func_198B10(0x9CC7, PLP->y / 2000.0f, &D_1F27F10, 2);
            D_10F1B70 = 3.1415927f * (2.0f * func_1757A0());
        }
    } else if (n == 0x59) {
        if ((D_11377C8 >> 31) & 1) {
            func_135880(&D_01F27910);
        } else {
            func_135880(&D_01F277D0);
        }
    } else if (n == 0x46) {
        if ((D_11377B0 >> 21) & 1) {
            func_1B7130(&st, 0x9E, 5);
        } else {
            func_1B7130(&st, 0x9E, 2);
        }
        if ((D_11377B0 >> 22) & 1) {
            func_1B7130(&st, 0x9E, 4);
        } else {
            func_1B7130(&st, 0x9E, 1);
        }
        if ((D_11377B0 >> 23) & 1) {
            func_1B7130(&st, 0x9E, 3);
        } else {
            func_1B7130(&st, 0x9E, 0);
        }
    }
    func_1B71B0(&st);
}
