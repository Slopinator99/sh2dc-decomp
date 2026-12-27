/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 on; s32 p4[3]; f32 t, l; u16 st; } O; typedef struct { s32 id, u4, u8, uC; f32 a[4]; f32 b[4]; f32 u30, u34; s32 u38, u3C; } Pk; void func_0025B8F0(f32 *); void func_002BDDC0(f32 *, f32 *, f32 *); f32 func_002BDC20(f32 *, f32 *); f32 func_0025CF90(f32); void func_002BDEB0(f32 (*)[4]); void func_002BE0A0(f32 (*)[4], f32 (*)[4], f32); void func_002BDE38(f32 *, f32 *); void func_002BDB88(f32 *, f32 (*)[4], f32 *); void func_0025BF20(Pk *);
extern f32 D_003AC870[4], D_003AC880[4], D_003AC8A0, D_003AC860, D_003AC898, D_003AC890; extern u32 D_011377C4; void func_00291A30(O *);
s32 func_00291A50(void *p) {
    s32 ret = 1;
    O *o = p;
    f32 v[4];
    Pk pk;
    f32 m[4][4];
    switch (o->st) {
    case 0:
        func_00291A30(o);
        o->st = 1;
    case 1:
        if ((D_011377C4 >> 8) & 1) {
            o->st = 2;
            break;
        }
        func_0025B8F0(v);
        func_002BDDC0(v, D_003AC870, v);
        if (func_0025CF90(func_002BDC20(v, v)) <= D_003AC8A0 && o->t - o->l > D_003AC860) {
            func_002BDEB0(m);
            func_002BE0A0(m, m, 0.017453292f * D_003AC898);
            pk.u4 = 0;
            pk.u8 = 0;
            pk.id = V2001(0x33, 0x32);
            func_002BDE38(pk.a, D_003AC870);
            func_002BDE38(pk.b, D_003AC880);
            func_002BDB88(pk.b, m, pk.b);
            pk.u30 = D_003AC890;
            pk.u38 = 0;
            pk.u3C = 6;
            func_0025BF20(&pk);
            o->l = o->t;
        }
        break;
    case 2:
    default:
        o->on = 0;
        ret = 0;
        break;
    }
    o->t += 0.033333335f;
    return ret;
}
