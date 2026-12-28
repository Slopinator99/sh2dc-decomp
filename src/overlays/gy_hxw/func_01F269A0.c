/* CFLAGS: -O1,p --asm-mark */
/* ov_auto score 394 */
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
#include "asm_mark.h"
#pragma opt_common_subs on
typedef struct { s32 a; s32 pad[3]; } Req;
typedef struct { f32 x, y, z; s32 w; } V3;
typedef struct { u8 pad[0x10]; s16 id; u8 pad12[0x164 - 0x12]; f32 f164; f32 f168; u8 p16C[4]; u32 f170; u8 pad174[0x1DC - 0x174]; void *next; } Obj;
typedef struct { u8 pad[0x20]; f32 x, y, z; } Pl;
extern volatile s32 D_01F27980;
typedef union { f32 f; s32 i; } FI;
extern FI D_01F27988;
#define FD D_01F27988.f
extern f32 D_01F27990;
extern volatile u32 D_11377C8;
extern Pl * volatile D_3FF780;
Obj *func_11ED60();
f32 func_175440(f32);
f32 func_1754F0(f32);
f32 func_1757A0(void);
void func_198B10(s32, f32, V3 *, s32);
void func_198FA0(s32, f32, s32, s32);
void func_19A1B0(s32, f32);
f32 func_19A270(s32, s32);
void func_1ADB10();
void func_1ADBD0();
void func_1B7130();
void func_1B71B0();
s32 func_1B8E10(void);
Obj *func_1D1790(void);
f32 func_206960(void);
void func_214540();

void func_01F269A0(void) {
    V3 pos;
    Req r;
    f32 t;
    f32 a, b;
    f32 s;
    s32 n;
    Obj *o;
    u32 f;
    s32 k;
    Pl *p;

    r.a = 0;
    k = func_1B8E10();
    if (k == 0x30) {
        if ((D_11377C8 >> 21) & 1) {
            func_1B7130(&r, 0x27, -1);
            func_1ADB10(0x25);
            func_1ADBD0(0x25, 0x16);
        } else {
            func_1B7130(&r, 0x27, 0);
        }
        f = D_11377C8;
        if ((f >> 18) & 1) {
            FD += func_206960() / 2.5f;
            if (1.0f < FD) {
                D_01F27988.i = 0x3F800000;
            }
            func_198FA0(0x2716, FD, 0, 0);
        } else if ((f >> 17) & 1) {
            o = func_11ED60(0x203, 0xA);
            t = o->f164 / o->f168;
            o = func_11ED60(0x203, 0xB);
            t += o->f164 / o->f168;
            o = func_11ED60(0x203, 0xC);
            t += o->f164 / o->f168;
            t = (3.0f - t) / 6.0f;
            FD += func_206960() / 4.0f;
            if (t < FD) {
                FD = t;
            }
            func_198FA0(0x2716, FD, 0, 0);
        }
    } else if (k == 0x49) {
        if ((D_11377C8 >> 22) & 1) {
            FD -= func_206960() / 4.0f;
            if (!(0.0f <= FD)) {
                FD = 0.0f;
            }
            func_198FA0(0x2716, FD, 0, 0);
            if (D_01F27980 < 0x20 && !(func_19A270(0x4DB8, 0) <= 0.5f)) {
                n = D_01F27980;
                ITOF_W(n, a);
                n = 0x20;
                ITOF(n, b);
                asm { V2001A(nop; nop;, ) div.s t, a, b }
                func_19A1B0(0x4DB8, t);
                func_19A270(0x4DB8, 1);
                func_214540(1);
                D_01F27980 += 1;
            }
            func_1B7130(&r, 0xAB, 0);
        } else {
            FD += func_206960() / 2.5f;
            if (1.0f < FD) {
                D_01F27988.i = 0x3F800000;
            }
            func_198FA0(0x2716, FD, 0, 0);
            func_1B7130(&r, 0xAB, -1);
        }
    } else if (k == 0x4C) {
        for (o = func_1D1790(); o != NULL; o = o->next) {
            if ((o->id >> 8) == 2 && ((o->f170 >> 10) & 1) && !((o->f170 >> 1) & 1)) {
                break;
            }
        }
        if (o == NULL) {
            D_01F27990 -= func_206960();
            if (D_01F27990 < 0.0f) {
                t = 3.1415927f * (2.0f * func_1757A0());
                s = 2000.0f * func_1754F0(t);
                p = D_3FF780;
                pos.x = p->x + s;
                pos.y = p->y - 750.0f;
                pos.z = D_3FF780->z + 2000.0f * func_175440(t);
                pos.w = 0;
                func_198B10(0x9C8A, 1.0f, &pos, 6);
                D_01F27990 = 20.0f * func_1757A0();
                if (D_01F27990 < 4.0f) {
                    D_01F27990 += 1.0f;
                } else if (D_01F27990 < 18.0f) {
                    D_01F27990 += 8.0f;
                } else {
                    D_01F27990 *= 2.0f;
                }
            }
        }
    }
    func_1B71B0(&r);
}
