/* EnemyPAPFunction (src/Chacter/m3_pap.c, beta debug symbols, gap) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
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

void func_00107030(SubCharacter *);
s32 func_00279170(void);
void func_0011FFC0(SubCharacter *, s32);
void func_00107290(SubCharacter *, s32, s32);
s32 func_001445C0(s32);
void func_00144620(s32, SubCharacter *);
void func_001200C0(SubCharacter *, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void EnemyPAPFunction(SubCharacter *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    SubCharacter *h;
    register f32 *s;
    register f32 *d;
    s32 r;

    h = arg0;
    switch (arg0->step) {
    case 0:
        if (!(h->battle.status & 0x400)) {
            break;
        }
        d = pos;
        s = &h->pos.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = rot;
        s = &h->rot.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        func_00107030(h);
        if (func_00279170() == 0) {
            func_0011FFC0(h, 1);
            func_00107290(h, 0x1645, 1);
            if (h->status & 4) {
                r = func_001445C0(8);
                if (r != 0) {
                    h->enemy_p = (void *)r;
                    func_00144620(r, h);
                } else {
                    h->enemy_p = (void *)0;
                }
            }
        }
        func_001200C0(h, 1);
        d = &h->pos.x;
        s = pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = &h->rot.x;
        s = rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        h->step++;
        break;
    case 1:
        break;
    case 2:
        break;
    }
}
