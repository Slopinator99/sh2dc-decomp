/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780

typedef struct {
    s32 a, b, c;
    u8 pad[0x40 - 0xC];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
typedef struct { u8 pad[0x164]; f32 hp; f32 max; } Pl;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile s32 D_01F281C0;
extern volatile FI D_01F281C8, D_01F281D0, D_01F281D8;
extern u8 *volatile D_1F281E0[];
extern char *D_01F278CC[]; /* D_01F278D0 - 4 */
extern u8 *volatile D_01F281DC[]; /* D_1F281E0 - 4 */
extern char *D_01F278D0[];
extern u8 D_127AA80[];
extern u8 D_855C80[];
extern volatile u32 D_1137808;
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
s32 func_1D1100(s32, u64);
void CharaDataDeleteAll();
s32 FcGetFileSize(char *);
void FcRead(char *, u8 *);
void fsSync();
void func_11FF20();
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
void EvSubPictureStart();
void func_1B69D0();
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
void func_242590();
void func_242730();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
f32 shGetDT(void);
void func_01F26280(void);
void func_01F264E0(void);
void func_1B5400();
void func_19AFA0();

/* Loads 26 files into consecutive 2 KB-aligned buffers, then the opening states. func_242730 takes the 1 the
   switch compare left in a0. */
s32 func_01F25D70(void) {
    Msg m;
    s32 i;

    if (D_1137720 != 0 && func_1D1100(0, 0x40000000000000ULL) != 0) {
        D_1137720 = -1;
    }
    switch (D_1137720) {
    case 0: {
        Pl *p;
        D_01F281C8.i = 0;
        D_01F281D0.i = 0;
        D_01F281D8.i = 0;
        p = (Pl *)PL;
        p->hp = p->max;
        CharaDataDeleteAll();
        for (i = 0; i < 26; i++) {
            if (i == 0) {
                D_1F281E0[0] = D_127AA80;
            } else if (i == 5) {
                D_1F281E0[5] = D_855C80;
            } else {
                s32 k = i * 4;
                s32 t = (FcGetFileSize(*(char **)((u8 *)D_01F278CC + k)) + 0x7FF) & ~0x7FF;
                *(u8 **)((u8 *)D_1F281E0 + k) = *(u8 **)((u8 *)D_01F281DC + k) + t;
            }
            FcRead(D_01F278D0[i], D_1F281E0[i]);
        }
        fsSync(0, -1);
        func_11FF20(PL, 1);
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(0xEAD4, 0, 0, 0);
        D_1137720 = D_1137720 + 1;
        asm { nop }
    }
    case 1:
        EvSubPictureStart();
        shQzero(&m, 0x44);
        m.s40 = 0;
        PictureDraw(&m);
        func_1B69D0();
        if ((shSdStat() & 0xF0) != 0x40 && (shSdStat() & 0xF0) != 0x50) {
            ScreenEffectFadeStart(3, 0.0f);
        } else {
            func_242590();
            shSdCall(0x3F7, 0, 0, 0);
            ScreenEffectFadeStart(3, 0.0f);
            ScreenEffectFadeStart(4, 1.0f);
            D_1137720 = D_1137720 + 1;
        }
        break;
    case 2:
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 2.5f)) {
            D_1137700.i = 0;
            D_1137720 = D_1137720 + 1;
        }
        func_01F26280();
        break;
    case 3: {
        f32 t;
        D_1137700.f += shGetDT() / 6.0f;
        t = 106.0f * D_1137700.f;
        D_01F281D0.f = -225.0f + t;
        D_01F281C8.f = 0.6f + 0.8f * D_1137700.f;
        if (!(D_1137700.f <= 1.0f)) {
            ScreenEffectFadeStart(7, 2.0f);
            if (ScreenEffectFadeCheck() != 0) {
                ScreenEffectFadeStart(9, 2.0f);
                D_01F281C0 = 0;
                D_1137700.i = 0;
                D_1137720 = D_1137720 + 1;
            }
        }
        func_01F26280();
        break;
    }
    case 4:
        func_01F264E0();
        break;
    default:
        func_242730(1);
        ScreenEffectFadeStart(3, 0.0f);
        func_1B5400(0x20);
        func_19AFA0(0x2B);
        D_1137808 |= 0x800000;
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
