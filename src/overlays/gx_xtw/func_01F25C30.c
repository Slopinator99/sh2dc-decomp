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
#pragma fast_fptosi on

extern volatile s32 D_3FF780;
#define PLF(o) (*(f32 *)(D_3FF780 + (o)))
extern volatile u8 D_123626C;
extern s32 D_01F26160, D_01F26200, D_01F262A0, D_01F26390;
void func_135880(void *);
typedef struct { s32 n; s32 pad[15]; } SL;
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
void func_01F25A00(void);

/* The loop bounds are written <= 1 (the original compares through $at, an assembler blt/ble expansion); the
   asm nop is the original's nop between the second lwc1 and div.s. */
void func_01F25C30(void) {
    SL st;
    s32 i;
    s32 j;
    s32 x;
    s32 z;
    f32 *p;

    st.n = 0;
    p = (f32 *)D_3FF780;
    #if defined(VERSION_2001) || defined(VERSION_SAIGO)
    x = 16.0f + p[8] / 20000.0f; { f32 k = 16.0f; z = k + p[10] / 20000.0f; }
#else
    x = 16.0f + p[8] / 20000.0f;
    { f32 f = p[10]; asm { nop } z = 16.0f + f / 20000.0f; }
#endif
    for (i = -1; i <= 1; i++) {
        for (j = -1; j <= 1; j++) {
            switch ((z + j) + (x + i) * 32) {
            case 0x212:
                func_135880(&D_01F26160);
                func_135880(&D_01F26200);
                break;
            case 0x211:
                func_1B7130(&st, 0xB, 1);
                if (D_123626C == 1) {
                    func_01F25A00();
                }
                break;
            case 0x1F1:
                if (D_123626C == 1) {
                    func_01F25A00();
                }
                break;
            case 0x210:
                func_1B7130(&st, 0xC, 0);
                break;
            case 0x1F2:
                func_135880(&D_01F262A0);
                func_135880(&D_01F26390);
                break;
            }
        }
    }
    p = (f32 *)D_3FF780;
    if (!(p[8] <= -20000.0f) && !(p[10] <= -20000.0f)) {
        func_1B7130(&st, 0xB, 1);
        func_1B7130(&st, 0xC, 0);
    }
    func_1B71B0(&st);
}
