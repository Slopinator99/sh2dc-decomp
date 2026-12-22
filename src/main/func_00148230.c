/* CFLAGS: -O2,p */
/* DATA: 0x2D2F10 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
void func_0014AA10(En *); void func_00145FF0(En *); void func_00145F30(En *); void func_00145EF0(En *); void func_00170430(s64); s32 func_00144AD0(void); f32 func_001757A0(void); s32 func_001BAAB0(s32); void func_0024C1F0(s32); void func_0024C060(f32 *, Sc *, s32 *); extern En D_00588F10[];
void func_00148230(En *dp) {
    f32 r;
    switch (dp->sub) {
    case 0:
        if (dp->scp->kind != 13 && dp->scp->kind != 14 && dp->u0 != 10) {
            func_0014AA10(dp);
        }
        func_00145FF0(dp);
        func_00145F30(dp);
        func_00145EF0(dp);
        func_00170430(dp - D_00588F10 + 10);
        if ((dp->u0 == 1 || dp->u0 == 2 || dp->u0 == 6 || dp->u0 == 3 || dp->u0 == 10) && dp->scp->kind <= 4) {
            f32 tab[5] = { 0.1f, 0.1f, 0.2f, 0.4f, 0.8f };
            r = tab[func_00144AD0()];
            if (func_001757A0() < r) {
                dp->u1 = 6;
                if (dp->u0 == 1 && func_001757A0() < 0.5f) {
                    dp->scp->kind = 7;
                }
                return;
            }
        }
        dp->sub++;
        break;
    case 1:
        if (!(dp->scp->bi.f60 & 0x400) || (func_001BAAB0(0) && dp->dist > 30000.0f)) {
            if (dp->u1C) {
                func_0024C1F0(dp->u1C);
            }
            dp->sub++;
        }
        break;
    case 2:
        if ((dp->scp->bi.f60 & 0x400) && (!func_001BAAB0(0) || dp->dist < 15000.0f)) {
            if (dp->u0 != 10) {
                func_0024C060(dp->scp->pos, dp->scp, &dp->u1C);
            }
            dp->sub--;
        }
        break;
    }
}
