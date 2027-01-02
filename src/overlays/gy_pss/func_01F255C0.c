/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile u32 D_11378AC;
extern volatile u32 D_11378A8;
extern volatile u32 D_11377D4;
extern u32 D_11377B0[];
extern s16 D_01F271F0[];
extern s16 D_01F27200[][4];
extern FloatInt D_1F272A0[];
extern s32 D_3D2D08, D_3D2D10;
extern s32 D_01F27190, D_01F271A0, D_01F271B0, D_01F271C0, D_01F271D0, D_01F271E0, D_01F27170, D_01F27180;
void SCNowPlayableEventSwitch();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void ScreenEffectFadeStart(s32, f32);
void func_01F25F30(void);
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep(s32);
s32 EvSubItemUse0(s32, s32, s32, s32, s32, s32);
f32 shGetDT(void);
void CharaWorkCreate(s32, s32, s32 *, s32 *, s32);
void SeCall(s32, s32, f32);

s32 func_01F255C0(void) {
    s32 i;
    s32 j;
    u32 f;

    switch (D_1137720) {
    case 0:
        V2001(D_11378AC |= 0x100000, D_11378A8 |= 0x80000000);
        SCNowPlayableEventSwitch(PL, 1);
        for (i = 0; i < 3; i++) {
            s16 g = D_01F271F0[i];
            if ((D_11377B0[g >> 5] >> (g & 0x1F)) & 1) {
                D_1F272A0[i].i = 0x3F800000;
            } else {
                D_1F272A0[i].i = 0;
            }
        }
        for (i = 0; i < 4; i++) {
            s16 *row = D_01F27200[i];
            s16 g = row[0];
            if ((D_11377B0[g >> 5] >> (g & 0x1F)) & 1) {
                for (j = 1; j < 4; j++) {
                    if (row[j] != 0) {
                        D_11377B0[(s16)row[j] >> 5] |= 1 << ((s16)row[j] & 0x1F);
                    }
                }
                D_11377B0[g >> 5] &= ~(1 << (g & 0x1F));
            }
        }
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D08, &D_3D2D10) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        func_01F25F30();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        f = D_11377D4;
        if ((f >> 6) & 1) {
            ST(0x21);
        } else if ((f >> 7) & 1) {
            ST(0x22);
        } else if ((f >> 8) & 1) {
            ST(0x23);
        } else {
            ST(8);
        }
        break;
    case 8:
        func_01F25F30();
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        func_01F25F30();
        f = D_11377D4;
        if (((f >> 13) & 1) || ((f >> 14) & 1) || ((f >> 15) & 1)) {
            if (evMessageStep(1) == 0) {
                break;
            }
        } else if (evMessageStep(0) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 0x21:
        func_01F25F30();
        if (EvSubItemUse0(V2001(0x3B, 0x38), 3, 0x4659, 0x1E, 0, 0) != 0) {
            ST(0x1B);
        }
        break;
    case 0x1B:
        func_01F25F30();
        {
            f32 v = D_1F272A0[0].f + shGetDT();
            f32 one;
            D_1F272A0[0].f = v;
            one = 1.0f;
            if (v < one) {
                break;
            }
        }
        D_1F272A0[0].i = 0x3F800000;
        D_11377D4 &= ~0x40;
        D_11377D4 |= 0x2000;
        CharaWorkCreate(0x738, 0, &D_01F27190, &D_01F271A0, 0);
        f = D_11377D4;
        if ((f >> 7) & 1) {
            ST(0x22);
        } else if ((f >> 8) & 1) {
            ST(0x23);
        } else {
            ST(7);
        }
        break;
    case 0x22:
        func_01F25F30();
        if (EvSubItemUse0(V2001(0x3C, 0x39), 4, 0x4659, 0, 0, 0) != 0) {
            ST(0x1C);
        }
        break;
    case 0x1C:
        func_01F25F30();
        {
            f32 v = D_1F272A0[1].f + shGetDT();
            f32 one;
            D_1F272A0[1].f = v;
            one = 1.0f;
            if (v < one) {
                break;
            }
        }
        D_1F272A0[1].i = 0x3F800000;
        D_11377D4 &= ~0x80;
        D_11377D4 |= 0x4000;
        CharaWorkCreate(0x737, 0, &D_01F271B0, &D_01F271C0, 0);
        if ((D_11377D4 >> 8) & 1) {
            ST(0x23);
        } else {
            ST(7);
        }
        break;
    case 0x23:
        func_01F25F30();
        if (EvSubItemUse0(V2001(0x3D, 0x3A), 5, 0x4659, -0x1E, 0, 0) != 0) {
            ST(0x1D);
        }
        break;
    case 0x1D:
        func_01F25F30();
        {
            f32 v = D_1F272A0[2].f + shGetDT();
            f32 one;
            D_1F272A0[2].f = v;
            one = 1.0f;
            if (v < one) {
                break;
            }
        }
        D_1F272A0[2].i = 0x3F800000;
        D_11377D4 &= ~0x100;
        D_11377D4 |= 0x8000;
        CharaWorkCreate(0x739, 0, &D_01F271D0, &D_01F271E0, 0);
        ST(7);
        break;
    case 7:
        func_01F25F30();
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            f = D_11377D4;
            if (((f >> 13) & 1) && ((f >> 14) & 1) && ((f >> 15) & 1)) {
                D_11377D4 = f | 0x10000;
                CharaWorkCreate(0x73A, 0, &D_01F27170, &D_01F27180, 0);
                SeCall(0x426E, 0, 1.0f);
            }
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
