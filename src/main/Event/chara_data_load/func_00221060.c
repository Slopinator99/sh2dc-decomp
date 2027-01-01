/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 p0, id; s32 p4; s32 p8; s32 pC; s32 p10; s32 p14; s32 p18; s32 p1C; s32 p20[3]; s32 p2C[2]; } E; typedef struct { s8 p[0x10]; s32 id; } F; 
extern E D_011F2B40[]; s32 func_00221FF0(s32); void func_00182BC0(s32); s32 func_0025D8D0(s32); void func_00215D90(s32, s32, s32); void func_00175B70(void *, s32); void func_001822C0(F *); void func_001822D0(F *, s32 *, s32 *, s32 *, s32 *); void func_00182560(void); void func_00182710(void); SubCharacter *func_001D1790(void); void func_001D17A0(SubCharacter *); s32 func_002220F0(s32); void func_00221B00(E *, s32);
void func_00221060(s32 kind, s32 fa, s32 aa, s32 fm, s32 am) {
    F fl[3];
    SubCharacter *scp;
    s32 i;
    s32 j;
    i = func_00221FF0(2);
    j = func_00221FF0(3);
    func_00182BC0(D_011F2B40[i].id);
    D_011F2B40[i].p10 = fa;
    func_00215D90(D_011F2B40[i].p14, aa, (func_0025D8D0(fa) + 0x1FFF) & ~0x1FFF);
    D_011F2B40[j].id = kind;
    D_011F2B40[j].p4 = fm;
    func_00215D90(D_011F2B40[j].p8, am, (func_0025D8D0(fm) + 0x1FFF) & ~0x1FFF);
    func_00175B70(fl, 0x3C);
    fl[0].id = D_011F2B40[i].id;
    fl[1].id = D_011F2B40[j].id;
    fl[2].id = -1;
    func_001822C0(fl);
    func_001822D0(&fl[0], &D_011F2B40[i].p8, &D_011F2B40[i].p14, D_011F2B40[i].p2C, D_011F2B40[i].p20);
    func_001822D0(&fl[1], &D_011F2B40[j].p8, &D_011F2B40[j].p14, D_011F2B40[j].p2C, D_011F2B40[j].p20);
    func_00182560();
    func_00182710();
    for (scp = func_001D1790(); scp; scp = scp->next) {
        func_001D17A0(scp);
    }
}
