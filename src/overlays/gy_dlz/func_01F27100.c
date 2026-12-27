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

extern volatile u32 D_1137C64;

typedef struct Obj {
    u8 pad0[0x10];
    s16 h10;
    u8 pad12[0x1DC - 0x12];
    struct Obj *next;
} Obj;
extern f32 D_01F28780, D_01F28788;
s32 func_1B8E10(void);
void func_21EF60();
void func_198B10(s32, f32, void *, s32);
void func_01F274B0();
Obj *func_1D1790(void);
void func_1D16A0();

void func_01F27100(void) {
    s32 v;
    Obj *p;
    Obj *n;
    s32 h;
    f32 one;

    v = func_1B8E10();
    if (v == 0x62) {
        D_01F28780 = 250.0f;
    } else if (v == 0x65) {
        func_21EF60(0x202);
        func_21EF60(0x20C);
        func_21EF60(0x20D);
        if ((D_1137C64 >> V2001(23, 20)) & 1) {
            D_01F28788 = 0.0f;
        } else {
            D_01F28788 = 1.0f;
            func_198B10(0x4278, 1.0f, 0, 8);
        }
    } else if (v == 0x63) {
        func_01F274B0();
    } else if (v == 0x64) {
        p = func_1D1790();
        while (p != NULL) {
            n = p->next;
            h = p->h10;
            if (h == 0x202 || h == 0x20C || h == 0x20D) {
                func_1D16A0(p, 0, 0);
            }
            p = n;
            asm { nop }
        }
    }
}
