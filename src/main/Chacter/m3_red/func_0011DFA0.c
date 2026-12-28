/* EnemyREDFunction (src/Chacter/m3_red.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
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

typedef struct {
    s8 pad0[4];
    s32 flags;
    s8 pad8[0xC];
    s32 state;
    s8 pad18[8];
    f32 pos[4];
    f32 rot[4];
    s8 pad40[0x120];
    s32 h160;
    s8 pad164[0xC];
    s32 flags2;
    s8 pad174[0x70];
    void *fx;
} Enemy;
void func_0011DF90(Enemy *);
s32 func_00279170(void);
void func_0011FFC0(Enemy *, s32);
void func_0011E230(Enemy *, s32, s32);
void *func_001445C0(s32);
void func_00144620(void *, Enemy *);
void func_001200C0(Enemy *, s32);
s32 func_0011ED60(s32, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_0011DFA0(Enemy *arg0) {
    Enemy *e;
    f32 p[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    register f32 *d;
    register f32 *s;
    void *fx;

    e = arg0;
    switch (arg0->state) {
    case 0:
        if (!(e->flags2 & 0x400)) {
            break;
        }
        d = p;
        s = e->pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = r;
        s = e->rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        func_0011DF90(arg0);
        if (func_00279170() == 0) {
            func_0011FFC0(e, 1);
            func_0011E230(e, 0x189D, 1);
            if (e->flags & 4) {
                fx = func_001445C0(4);
                if (fx != NULL) {
                    e->fx = fx;
                    func_00144620(fx, e);
                } else {
                    e->fx = NULL;
                }
            }
            e->h160 = func_0011ED60(0x100, -1);
        }
        func_001200C0(e, 1);
        d = e->pos;
        s = p;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = e->rot;
        s = r;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        e->state++;
        break;
    case 1:
        break;
    }
}
