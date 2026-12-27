/* CFLAGS: -O1,p --asm-mark */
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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#include "asm_mark.h"
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
extern volatile u32 D_11377D0;
extern volatile u8 D_1137C86;
typedef struct { s16 id; s16 sub; s32 x; s32 z; s16 y; s16 rot; s16 arg; s16 pad; } Spawn;
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
typedef struct { u8 pad[4]; u32 f4; u8 pad8[0x170 - 8]; u32 f170; } Obj;
extern Spawn D_01F283D0[];
Obj *func_11ED60();
Obj *func_1D8F40();
void func_198B10(s32, f32, s32, s32);
s32 func_1B5980();
void func_2841B0();

s32 func_01F26ED0(void) {
    V pos;
    V rot;
    Spawn *p;
    Obj *o;
    s32 n;
    s32 a;
    f32 f;
    f32 g;

    switch (D_1137720) {
    case 0:
        func_11FF20(PL, 1);
        ST(0x10);
        *(__int128 *)&pos = 0;
        *(__int128 *)&rot = 0;
        for (p = D_01F283D0; p->id != 0; p++) {
            if (p->id == 0x202 || p->id == 0x20C || p->id == 0x20D) {
                o = func_11ED60((u16)p->id, p->sub);
                if (o == NULL) {
                    n = p->x;
                    ITOF_W(n, f);
                    pos.x = f;
                    n = p->y;
                    ITOF_N(n, f);
                    pos.y = f;
                    n = p->z;
                    ITOF_W(n, f);
                    pos.z = f;
                    n = p->rot;
                    ITOF_N(n, g);
                    rot.y = g / 4096.0f;
                    a = p->arg;
                    o = func_1D8F40(p->id, p->sub, &pos, &rot, a);
                }
                if (o != NULL) {
                    o->f170 |= 0x400;
                    o->f4 |= 0x10;
                }
            }
        }
        func_198B10(0x4278, 0.0f, 0, 8);
    case 0x10:
        if (func_1B5980(V2001(0x37, 0x34), 7, 0, 0, 0, 0) == 0) {
            break;
        }
        if (D_1137C86) {
            func_2841B0();
        }
        ST(0xD);
        D_11377D0 &= ~0x10000;
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
