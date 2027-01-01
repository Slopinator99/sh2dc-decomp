/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef union { f32 f; s32 i; } FI;
typedef struct { u16 start, end; } Span;
typedef struct {
    s32 a, b, c;
    u8 pad[0x2C - 0xC];
    u8 b2C, b2D, b2E;
    u8 pad2[0x42 - 0x2F];
    s16 s42;
    u8 pad44[4];
} Msg;
extern volatile FI D_1137700;
extern volatile s32 D_1144FB8;
extern f32 D_1144FB0, D_1144FA8;
extern volatile s32 D_01F27188;
extern volatile u32 D_1137808;
void func_242FD0(s32);
void func_242FF0(s32);
void func_1ED6B0();
extern volatile u8 D_1236267;
extern Span D_01F270E0[];
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u8 D_127AA80[];
extern s32 D_3D3F18, D_01F27060, D_01F270B0, D_11C1E80, D_3D40A8;
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
void DataLoadMessage();
void fsSync();
void CharaAdminPlayableDisplay();
void func_11FEC0();
void ScreenEffectFadeStart(s32, f32);
s32 DramaDemoMain();
s32 func_1D1100(s32, u64);
void EvSubPictureStart();
void func_1B69D0();
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
f32 shGetDT(void);
void fontClear();
void fontMessageNum();
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void func_26EB60();
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
void func_26EBD0(s32);
s32 ScreenEffectFadeCheck();
void CharaDataDeleteOne();
void func_1B5400();
void func_19AFA0();

s32 func_01F25500(void) {
    s32 r;
    Msg m;

    func_242FD0(0x3000B);
    func_242FF0(0x30009);
    switch (D_1137720) {
    case 0:
        func_1ED6B0(1, 0);
        fsSync(0, -1);
        CharaDataLoadDemo(&D_01F27060, 0);
        { u8 *b = D_127AA80; FcRead(&D_3D3F18, b); }
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        func_11FEC0(PL, 1);
        D_1137700.i = 0;
        D_01F27188 = 0;
        func_19AFA0(0);
        ST(0x16);
        break;
    case 0x16:
        r = DramaDemoMain(&D_01F270B0);
        if (!(D_1144FB0 <= D_1144FA8 - 15.0f)) {
            ScreenEffectFadeStart(2, 1.0f);
        }
        if (r != 0 && ScreenEffectFadeCheck() != 0) {
            ST(0xA);
        }
        if (func_1D1100(0, 0x40000000000000ULL) == 0) {
            break;
        }
        ST(0x28);
        break;
    case 0xA:
        ScreenEffectFadeStart(5, 0.0f);
        EvSubPictureStart();
        shQzero(&m, 0x44);
        m.b2C = 0;
        m.b2D = 0;
        m.b2E = 0;
        m.s42 |= 0x10;
        PictureDraw(&m);
        func_1B69D0();
        D_1137700.f = D_1137700.f + 30.0f * shGetDT();
        if (D_1236267 == 1) {
            s32 v;
            { f32 f = D_1137700.f; asm { V2001A(nop;, ) cvt.w.s f, f; mfc1 v, f } }
            if (v > D_01F270E0[D_01F27188].end) {
                fontClear();
                D_01F27188 = D_01F27188 + 1;
                D_1144FB8 &= ~8;
            }
            {
                f32 f = D_1137700.f;
                s32 i;
                s32 t;
                asm { V2001A(nop;, ) cvt.w.s f, f; mfc1 t, f }
                i = D_01F27188;
                if (t > D_01F270E0[i].start && !((D_1144FB8 >> 3) & 1)) {
                    fontMessageNum(&D_11C1E80, (u16)(i + 1));
                    D_1144FB8 |= 8;
                }
            }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0 || !(D_1137700.f <= 675.0f)) {
            ScreenEffectFadeStart(3, 0.0f);
            ST(0x28);
        }
        break;
    case 0x28:
        ScreenEffectFadeStart(3, 0.0f);
        EvSubMovieReady(&D_3D40A8, 0, 0);
        if (EvSubMovieStart(1) == 0) {
            break;
        }
        ST(0x29);
        break;
    case 0x29:
        EvSubMovieEnd();
        ST(0xD);
        break;
    case 0xD:
        ScreenEffectFadeStart(3, 0.0f);
        func_1B5400(0x40);
        func_19AFA0(0x2B);
        D_1137808 |= 0x1000000;
        D_1101B88 = 0xB;
        D_1101B8C = 0;
        D_1101B90 = 0;
        D_1101B94 = 0;
        D_1101B98 = 0;
        D_1101B9C = 0;
        return 1;
    }
    return 0;
}
