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

typedef struct Obj {
    u8 pad0[0x10];
    s16 h10;
    u8 pad12[0x170 - 0x12];
    u32 w170;
    u8 pad174[0x1DC - 0x174];
    struct Obj *next;
} Obj;
typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377E0;
extern volatile u32 D_11377F4;
extern volatile u32 D_11378B0;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
f32 func_19A270(s32, s32);
f32 func_1751B0(f32);
f32 func_1754F0(f32);
void func_19A1B0(f32, s32);
Obj *func_1D1790(void);
f32 func_1757A0(void);
int func_198B10(int sd_no, float volume, float *pos, int status);

void func_01F25DF0(void) {
    f32 vec[4];
    Req r;
    s32 v;
    f32 *px;
    Obj *o;
    f32 *p;
    f32 g, h;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0xA7) {
        func_19A1B0(0.85f + 0.15f * func_1754F0(func_1751B0(func_19A270(0x44C6, 0))), 0x44C6);
    } else if (v == 0xA5) {
        if ((D_11377E0 >> 2) & 1) {
            func_1B7130(&r, 4, 3);
            func_1B7130(&r, 4, 0);
        } else {
            func_1B7130(&r, 4, 2);
            func_1B7130(&r, 4, 1);
        }
    } else if (v == 0xA6) {
        if ((D_11377E0 >> 1) & 1) {
            func_1B7130(&r, 7, 1);
        } else {
            func_1B7130(&r, 7, 0);
        }
    } else if (v == 0xA8) {
        px = &((f32 *)D_3FF780)[8];
        g = *px;
        h = -15455.0f;
        if (!(g <= h)) {
            V2001(D_11378B0 |= 0x400000, D_11378B0 |= 0x2);
        }
        if (!((D_11377F4 >> 5) & 1) && !(D_11377E0 & 1) && !(*px <= -15455.0f)) {
            o = func_1D1790();
            while (o != NULL) {
                if ((o->h10 >> 8) == 2 && ((o->w170 >> 10) & 1) && !((o->w170 >> 1) & 1)) {
                    break;
                }
                o = o->next;
                asm { nop }
            }
            if (o == NULL) {
                vec[0] = (p = (f32 *)D_3FF780)[8] + 1500.0f * func_1757A0();
                vec[1] = p[9];
                vec[2] = ((f32 *)D_3FF780)[10] - 1500.0f * func_1757A0();
                vec[3] = 0.0f;
                func_198B10(0x9CFE, 1.0f, vec, 2);
            }
            D_11377F4 |= 0x20;
        }
    }
    func_1B71B0(&r);
}
