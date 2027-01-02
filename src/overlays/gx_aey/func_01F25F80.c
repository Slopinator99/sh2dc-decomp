/* CFLAGS: -O1,p --orig-mfc1 --asm-mark */
#include "types.h"
#include "version.h"

#include "asm_mark.h"
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
#define ABS(dst_, src_) { dst_ = src_; asm { abs.s dst_, dst_ } }

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
extern u32 D_11377B8;
extern s32 D_01F2B380;
extern u16 msg_buffer;
extern f32 D_1144FB0, D_1144FA8;
extern V4 D_01F2AF30, D_01F2AF40, D_01F2AF50, D_01F2AF60, D_01F2AF70;
extern u8 D_127AA80[];
extern s32 D_01F2AE50, D_3D2BC8, D_01F2AED0, D_01F2AE00, D_01F2AE10, D_3D2650, D_3D2630, D_01F2AE90, D_3D2BE8,
    D_01F2AF00;
void playerSetEventFlag4000();
void CharaDataLoadDemo();
void FcRead(s32 *, u8 *);
void fsSync();
void SeCallPos(s32, V4 *, s32, f32);
void SeCall(s32, s32, f32);
s32 EvSubItemUse0(s32, s32, s32, s32, V4 *, s32);
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
void CharaAdminReCreate(s32, s32, s32, s32 *, s32 *, s32);
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void func_01F26940(s32);
s32 ScreenEffectFadeCheck();
f32 evStickX(s32);
f32 evStickY(s32);
s32 shPadGetPress(s32, s32);
f32 shGetDT(void);
s32 shPadGetTrigger(s32, u64);
void SeStop(s32);
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();

#define B(f, n) (((f) >> (n)) & 1)

s32 func_01F25F80(void) {
    s32 r;

    switch (D_1137720) {
    case 0:
        D_11377B8 |= 0x2000;
        playerSetEventFlag4000(PL, 1);
        if (B(D_11377B8, 17)) {
            CharaDataLoadDemo(&D_01F2AE50, 0);
            { u8 *b = D_127AA80; FcRead(&D_3D2BC8, b); }
            fsSync(0, -1);
            D_01F2B380 = 0;
            ST(0xA);
        } else {
            V4 q = D_01F2AF30;
            SeCallPos(0x3E82, &q, 0, 1.0f);
            ST(2);
        }
        break;
    case 0xA: {
        V4 q = D_01F2AF40;
        if (EvSubItemUse0(V2001(0x1C, 0x19), 0x16, 0x3E81, 0, &q, 0) == 0) {
            break;
        }
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x18);
    }
    case 0x18:
        r = DramaDemoMain(&D_01F2AED0);
        if (!(D_1144FB0 <= D_1144FA8 - 15.0f)) {
            ScreenEffectFadeStart(2, 0.5f);
        }
        if (!(D_1144FB0 <= 45.0f) && D_01F2B380 == 0) {
            V4 q = D_01F2AF50;
            SeCallPos(0x3E82, &q, 0, 1.0f);
            D_01F2B380 = 1;
        }
        if (r != 0) {
            ST(2);
            ScreenEffectFadeStart(3, 0.0f);
            CharaAdminReCreate(0x422, 0, 0, &D_01F2AE00, &D_01F2AE10, 0);
        }
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2650, &D_3D2630) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        D_01F2B380 = 0;
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26940(1);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(8);
        }
        break;
    case 8: {
        f32 d, u, a, b, t;
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26940(1);
        evDrawCursorFade();
        a = evStickX(0);
        b = evStickY(0);
        u = 0.0f;
        d = u;
        ABS(t, a);
        {
            f32 c;
            ABS(c, b);
            if (!(t < c)) {
                if (!(a <= 0.0f)) {
                    d = t;
                }
                if (a < 0.0f) {
                    ABS(u, a);
                }
            }
        }
        ABS(a, a);
        {
            f32 c;
            ABS(c, b);
            if (a < c) {
                if (b < 0.0f) {
                    ABS(d, b);
                }
                if (!(b <= 0.0f)) {
                    ABS(b, b);
                    u = b;
                }
            }
        }
        if (0.0f == d && 0.0f == u) {
            if (shPadGetPress(0, 0x5500500) != 0) {
                d = 1.0f;
            } else if (shPadGetPress(0, 0xAA00A00) != 0) {
                u = 1.0f;
            }
        }
        if (!B(D_11377B8, 19)) {
            if (!(d <= 0.0f)) {
                s32 n = 0x780;
                f32 s;
                s32 v;
                f32 g;
                ITOF(n, s);
                g = d * (s * shGetDT());
                asm { cvt.w.s g, g; mfc1 v, g }
                msg_buffer += v;
                if (msg_buffer > 0xB400) {
                    msg_buffer -= 0xB400;
                }
            } else if (!(u <= 0.0f)) {
                s32 w = msg_buffer;
                s32 n = 0x780;
                f32 s;
                s32 v;
                f32 g;
                ITOF(n, s);
                g = u * (s * shGetDT());
                asm { cvt.w.s g, g; mfc1 v, g }
                w = w - v;
                if (w < 0) {
                    w = w + 0xB400;
                }
                msg_buffer = w;
            }
        }
        if (!(u <= 0.0f) || !(d <= 0.0f)) {
            if (D_01F2B380 == 0) {
                SeCall(0x3E83, 0, 1.0f);
            }
            D_01F2B380 = 1;
        } else {
            if (D_01F2B380 != 0) {
                SeStop(0x3E83);
                if (msg_buffer > 0x88C0 && msg_buffer < 0x8A40) {
                    SeCall(0x426C, 0, 1.0f);
                }
            }
            D_01F2B380 = 0;
        }
        if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            SeStop(0x3E83);
            if (B(D_11377B8, 17)) {
                CharaDataLoadDemo(&D_01F2AE90, 1);
                { u8 *p = D_127AA80; FcRead(&D_3D2BE8, p); }
            }
            ST(4);
        }
        break;
    }
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        if (B(D_11377B8, 17)) {
            CharaDataLoadDemo(&D_01F2AE90, 0);
            ScreenEffectFadeStart(4, 0.5f);
            D_01F2B380 = 0;
            ST(0x19);
        } else {
            V4 q = D_01F2AF60;
            SeCallPos(0x3E8B, &q, 0, 1.0f);
            ScreenEffectFadeStart(4, 0.0f);
            ST(0xD);
            break;
        }
    case 0x19:
        r = DramaDemoMain(&D_01F2AF00);
        if (!(D_1144FB0 <= 50.0f) && D_01F2B380 == 0) {
            V4 q = D_01F2AF70;
            SeCallPos(0x3E8B, &q, 0, 1.0f);
            D_01F2B380 = 1;
        }
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataDeleteOne(0x103);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        CharaAdminReCreate(0x422, 0, 0, &D_01F2AE00, &D_01F2AE10, 0);
        vcReturnPreAutoCamWork(1);
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        D_11377B8 &= ~0x20000;
        return 1;
    }
    return 0;
}
