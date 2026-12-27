/* CFLAGS: -O1,p */
#include "version.h"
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

typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile u32 D_11377D0;
extern volatile u32 D_1137C64;
extern u8 D_1137C89;
extern f32 D_01F28780;
typedef union { f32 f; s32 i; } FI;
extern FI D_01F28788;
extern s8 D_01F28010[];
extern s8 D_01F27F20[];
extern s8 D_01F27E80[];
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
f32 func_125870(void);
f32 func_206960(void);
void func_19A1B0(s32, f32);
void func_01F27500(void);

void func_01F27260(void) {
    Req r;
    f32 f;

    r.a = 0;
    switch (func_1B8E10()) {
    case 0x62:
        if ((D_11377D0 >> 12) & 1) {
            func_1B7130(&r, 0x37, 0);
            func_135880(D_01F28010);
        } else {
            f = func_125870();
            switch (D_1137C89) {
            case 4:
            case 6:
                f /= 5.0f;
            case 8:
                f /= 10.0f;
            }
            D_01F28780 -= f;
            if (D_01F28780 < 0.0f) {
                D_11377D0 |= 0x800;
            }
            func_1B7130(&r, 0x37, 1);
            func_135880(D_01F27F20);
        }
        break;
    case 0x64:
        if ((D_11377D0 >> 15) & 1) {
            func_135880(D_01F27E80);
            func_1B7130(&r, 0x35, 0);
        } else {
            func_1B7130(&r, 0x35, 1);
        }
        break;
    case 0x65:
        if (!((D_1137C64 >> V2001(23, 20)) & 1)) {
            f = D_01F28788.f + func_206960();
            D_01F28788.f = f;
            if (!(D_01F28788.f <= 1.0f)) {
                D_01F28788.i = 0x3F800000;
            }
            func_19A1B0(0x4278, D_01F28788.f);
        }
        break;
    case 0x63:
        func_01F27500();
        break;
    }
    func_1B71B0(&r);
}
