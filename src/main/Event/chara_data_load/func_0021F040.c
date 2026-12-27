/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 kind; s16 p4; s16 id; s32 p8; void *mdl; s32 p10[2]; void *anm; s32 p1C[2]; void *tex; s32 p28[4]; } EL;
typedef struct { s16 rm, id; void *mdl, *anm; s32 pC; void *tex; } ST;
extern u8 D_0123626C, D_01137C89; extern ST D_00375F10[], D_00375E40[]; extern s8 D_003D3DF8[], D_003D3DF0[], D_003D3E28[], D_003D0F20[], D_003D1110[], D_003D0EF8[], D_003D1228[]; typedef struct { s8 p[0x28]; s32 u28; } GW; extern GW *D_011377A0;
void func_00175B70(void *, s32); void func_0021F950(EL *, s32, s32);
void func_0021F040(void) {
    EL e[2];
    s32 i;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    func_00175B70(e, 0x70);
#endif
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        for (i = 0; D_00375F10[i].rm != -1; i++) {
            if (D_01137C89 == D_00375F10[i].rm) {
                break;
            }
        }
        e[0].kind = 2;
        e[0].id = 0x10E;
        e[0].mdl = D_003D3DF8;
        e[0].anm = D_00375F10[i].mdl;
        e[0].tex = D_003D3DF0;
        e[1].kind = 3;
        e[1].id = D_00375F10[i].id;
        e[1].mdl = D_00375F10[i].anm;
        e[1].anm = D_003D3E28;
        e[1].tex = D_00375F10[i].tex;
        func_0021F950(e, 2, 0);
    } else
#endif
{
        for (i = 0; D_00375E40[i].rm != -1; i++) {
            if (D_01137C89 == D_00375E40[i].rm) {
                break;
            }
        }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        func_00175B70(e, 0x70);
#endif
        e[0].kind = 2;
        if (D_011377A0->u28 == 1) {
            e[0].id = 0x101;
            e[0].mdl = D_003D0F20;
        } else {
            e[0].id = 0x100;
            e[0].mdl = D_003D1110;
        }
        e[0].anm = D_00375E40[i].mdl;
        e[0].tex = D_003D0EF8;
        e[1].kind = 3;
        e[1].id = D_00375E40[i].id;
        e[1].mdl = D_00375E40[i].anm;
        e[1].anm = D_003D1228;
        e[1].tex = D_00375E40[i].tex;
        func_0021F950(e, 2, 0);
    }
}
