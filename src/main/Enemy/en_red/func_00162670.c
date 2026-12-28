/* CFLAGS: -O2,p */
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
extern f32 D_002D3D00[4];
extern s32 D_011377C8;
void func_00164CB0(s8 *, s32);
void func_00148680(s8 *, f32);
f32 func_00146190(f32 *, f32 *);
f32 func_00165210(void);
void func_00147170(f32 *, f32);
void func_00164DC0(s8 *);
void func_00147290(s8 *);
void func_00162670(s8 *dp) {
    register f32 *a;
    register s8 *b;
    register f32 d;

    switch (dp[4]) {
    case 0:
        if (dp[3] == 0) {
            func_00164CB0(dp, 10);
            dp[3]++;
        }
        break;
    case 1:
        if (dp[3] == 0) {
            func_00164CB0(dp, 1);
            func_00148680(dp + 0x24, -1.5707964f);
            dp[3]++;
        }
        M2C_FIELD(dp, f32 *, 0x28) = func_00146190(D_002D3D00, (f32 *)(M2C_FIELD(dp, s8 **, 0x20) + 0x20));
        func_00147170((f32 *)(dp + 0x24), func_00165210());
        M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34) = M2C_FIELD(dp, f32 *, 0x24);
        b = M2C_FIELD(dp, s8 **, 0x20);
        #ifndef VERSION_2001
asm {
            addiu v1, b, 0x20
        }
#endif
        a = D_002D3D00;
        asm {
#ifdef VERSION_2001
            lwc1 d, 0(a)
            lwc1 f8, 0x20(b)
            lwc1 f9, 8(a)
            lwc1 f10, 0x28(b)
#else
            lwc1 d, 0(a)
            .word 0xC4680000 /* lwc1 f8, 0(v1) */
            lwc1 f9, 8(a)
            .word 0xC46A0008 /* lwc1 f10, 8(v1) */
#endif
            sub.s d, d, f8
            sub.s f9, f9, f10
            mula.s d, d
            madd.s d, f9, f9
            .word 0x46010044 /* sqrt.s f1, f1 */
        }
        if (d < 50.0f) {
            D_011377C8 |= 0x400;
        }
        break;
    }
    func_00164DC0(dp);
    func_00147290(dp);
}
