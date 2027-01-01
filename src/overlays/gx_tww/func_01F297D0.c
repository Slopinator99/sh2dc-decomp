/* CFLAGS: -O1,p */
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
#pragma opt_common_subs on
#pragma usefloatacc off

extern volatile s32 D_3FF780;
#define PLP ((SubCharacter *)D_3FF780)
extern volatile u8 D_01F2E998;
extern volatile f32 D_10F6C10;
extern f32 D_01F2E7B0;
extern s32 D_01F2E780, D_01F2E790, D_01F2E7C0, D_01F2E7D0;
SubCharacter *func_11ED60(s32, s32);
void func_19CED0(s32);
void func_1A4BE0(s32 *, s32, s32 *, s32, f32, s32);
void func_1A5020(s32, s32, s32, s32, s32, s32, s32, s32);

#define OFF() if (D_01F2E998 != 0) { func_19CED0(1); D_01F2E998 = 0; }
#define ON_B() { func_1A4BE0(&D_01F2E7C0, 0, &D_01F2E7D0, 0, 0.0f, 1); D_10F6C10 = 822.0f; \
                 func_1A5020(0, 0, 0, 0, 0, 0, 0, 0); D_01F2E998 = 1; }
#define ON_A() { func_1A4BE0(&D_01F2E780, 0, &D_01F2E790, 0, D_01F2E7B0, 1); D_10F6C10 = 716.0f; \
                 func_1A5020(0, 0, 0, 0, 0, 0, 0, 0); D_01F2E998 = 1; }
static inline s32 NearA(SubCharacter *p, SubCharacter *o) {
    f32 r, dx, dz;
    dx = p->pos.x - o->pos.x;
    dx = dx * dx;
    dz = p->pos.z - o->pos.z;
    dz = dz * dz;
    { s32 i = 0x44480000; /* 800.0f */ asm { mtc1 i, r } }
    r = r * r;
    return dx + dz < r;
}
static inline s32 NearB(SubCharacter *p, SubCharacter *o) {
    f32 r, dx, dz;
    dx = p->pos.x - o->pos.x;
    dx = dx * dx;
    dz = 50.0f + (p->pos.z - o->pos.z);
    dz = dz * dz;
    { s32 i = 0x44480000; /* 800.0f */ asm { mtc1 i, r } }
    r = r * r;
    return dx + dz < r;
}

void func_01F297D0(void) {
    SubCharacter *a;
    SubCharacter *b;

    a = func_11ED60(0x721, 0);
    b = func_11ED60(0x745, 0);
    if (a == NULL && b == NULL) {
        OFF();
    } else if (a == NULL) {
        if (NearB(PLP, b)) {
            ON_B();
        } else {
            OFF();
        }
    } else if (b == NULL) {
        if (NearA(PLP, a)) {
            ON_A();
        } else {
            OFF();
        }
    } else {
        SubCharacter *p = PLP;
        if (NearA(p, a)) {
            ON_A();
        } else if (NearB(p, b)) {
            ON_B();
        } else {
            OFF();
        }
    }
}
