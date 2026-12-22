/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern s8 D_002D3A50[];
void func_0014A1F0(En *, s8 *, s32); void func_00161D10(En *); void func_0014A6B0(En *); s32 func_00144B00(En *); void func_0014AB90(s32, f32, void *); void func_0014ABC0(s32, f32, void *); void func_00145FB0(En *); void func_00145FD0(En *);
void func_00161690(En *dp) {
    s32 of;
    of = dp->time;
    func_0014A1F0(dp, D_002D3A50, 0x1645);
    if (dp->u9 == 27 || dp->u9 == 26 || dp->u9 == 25 || (dp->u9 >= 14 && dp->u9 <= 21 && dp->time == -1)) {
        func_00161D10(dp);
    }
    if (dp->time == -1 || (dp->flags & 1)) {
        return;
    }
    if (dp->u9 == 11 || dp->u9 == 12 || dp->u9 == 20 || dp->u9 == 21) {
        func_0014A6B0(dp);
    } else if (dp->u9 == 1) {
        func_0014A6B0(dp);
        if ((dp->uC > 0 && ((of < 0x12C0 && dp->time >= 0x12C0) || (of < 0x9600 && dp->time >= 0x9600))) ||
            (dp->uC < 0 && ((of > 0x5460 && dp->time <= 0x5460) || (of > 0xD7A0 && dp->time <= 0xD7A0)))) {
            if (func_00144B00(dp)) {
                func_0014AB90(0x4978, 1.0f, (s8 *)dp->scp + 0x20);
            } else if (dp->flags & 0x1000) {
                func_0014ABC0(0x477C, 1.0f, (s8 *)dp->scp + 0x20);
            } else {
                func_0014AB90(0x477C, 1.0f, (s8 *)dp->scp + 0x20);
            }
        }
    } else if (dp->u9 == 30) {
        if (dp->time <= 0xCE40) {
            func_00145FB0(dp);
        } else {
            func_00145FD0(dp);
        }
    }
}
