/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* examine_file_load (src/Item/otn_itemmain.c, beta debug symbols, gap) */

char *func_001EC130(void);
s32 func_0025D8D0();
s32 func_0025D940();
extern s32 D_003D26E0;
extern s32 D_003D3630;
extern s32 D_003D3640;
extern s32 D_003D3650;
extern s32 D_003D3660;
extern s32 D_003D3668;
extern s32 D_003D3670;
extern s32 D_003D3678;
extern s32 D_003D3680;
extern s32 D_003D3688;
extern s32 D_003D3690;
extern s32 D_003D3698;
extern s32 D_003D36A0;
extern s32 D_003D36A8;
extern s32 D_003D36B0;
extern s32 D_011444C0;
extern s16 D_01180C92;

void func_001E1630(void) {
    s32 temp_s0;

    temp_s0 = (func_0025D8D0(&D_003D26E0) + 0x7FF) & ~0x7FF;
    D_011444C0 = (s32)(func_001EC130() + temp_s0);
    switch (D_01180C92) {
    case V2001(0x32, 0x2F):
        { s32 b = D_011444C0; func_0025D940(&D_003D3650, b); }
        return;
    case V2001(0x33, 0x30):
        { s32 b = D_011444C0; func_0025D940(&D_003D3630, b); }
        return;
    case V2001(0x34, 0x31):
        { s32 b = D_011444C0; func_0025D940(&D_003D3640, b); }
        return;
    case V2001(0x1C, 0x19):
        { s32 b = D_011444C0; func_0025D940(&D_003D3660, b); }
        return;
    case V2001(0x3B, 0x38):
        { s32 b = D_011444C0; func_0025D940(&D_003D3698, b); }
        return;
    case V2001(0x3C, 0x39):
        { s32 b = D_011444C0; func_0025D940(&D_003D36A0, b); }
        return;
    case V2001(0x3D, 0x3A):
        { s32 b = D_011444C0; func_0025D940(&D_003D3690, b); }
        return;
    case V2001(0x1A, 0x17):
        { s32 b = D_011444C0; func_0025D940(&D_003D3668, b); }
        return;
    case V2001(0x20, 0x1D):
        { s32 b = D_011444C0; func_0025D940(&D_003D3670, b); }
        return;
    case V2001(0x24, 0x21):
        { s32 b = D_011444C0; func_0025D940(&D_003D3678, b); }
        return;
    case V2001(0x29, 0x26):
        { s32 b = D_011444C0; func_0025D940(&D_003D3680, b); }
        return;
    case V2001(0x39, 0x36):
        { s32 b = D_011444C0; func_0025D940(&D_003D36A8, b); }
        return;
    case V2001(0x38, 0x35):
        { s32 b = D_011444C0; func_0025D940(&D_003D36B0, b); }
        return;
    case V2001(0x14, 0x11):
        { s32 b = D_011444C0; func_0025D940(&D_003D3688, b); }
        return;
    }
}
