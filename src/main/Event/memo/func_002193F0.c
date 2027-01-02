/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
extern volatile s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 db_watch_point, D_01101B84, D_01101B88, D_01101BA8;
typedef struct { s16 h0, h2, h4; u16 h6; s32 x8, xC; } Me; extern Me D_00374DE0[]; extern s32 data_pic_etc_p_memo_tex; extern f32 D_011F1EA0; extern struct { s8 p[2]; union { u16 h; s8 b; } u; } msg_buffer; extern s8 D_011C1E80[], D_003D2708[];
void ScreenEffectFadeStart(f32, s32); void MemoPictureLoad(s32, s32); s32 fsSync(s32, s32); s32 ScreenEffectFadeCheck(void); void fontClear(void); void MemoPictureBaseDraw(s32); void MemoPictureLayerDraw(s32); s32 shPadGetTrigger(s32, u64); void memoSetCodeMessages(void); s32 dicSetStr(u8 *); void fontSetMes(s32, s32); void fontMessageNum(s8 *, s32); f32 shGetDT(void); s32 fontGetStatus(void); s32 gameGetReadBuffer(void); void FcRead(s8 *, s32);
static inline void dec(f32 t) {
    D_011F1EA0 -= t;
}
static inline void clp(void) {
    if (D_011F1EA0 < 0.0f) {
        D_011F1EA0 = 0.0f;
    }
}
void MemoDisplay(void) {
    u8 c[8];
    f32 t;
    f32 u;

    switch (D_01101B90) {
    case 0:
        ScreenEffectFadeStart(0.0f, 1);
        MemoPictureLoad(D_00374DE0[data_pic_etc_p_memo_tex].x8, D_00374DE0[data_pic_etc_p_memo_tex].xC);
        if (D_00374DE0[data_pic_etc_p_memo_tex].h2 == 1) {
            D_011F1EA0 = 0.0f;
        } else {
            D_011F1EA0 = 1.0f;
        }
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 1:
        if (fsSync(1, -1) < 0) {
            break;
        }
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(0.0f, 4);
        fontClear();
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 2:
        MemoPictureBaseDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        MemoPictureLayerDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        if (D_00374DE0[data_pic_etc_p_memo_tex].h2 == 1) {
            D_01101B90 = 4;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            D_01101B90 = 3;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 3:
        MemoPictureBaseDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        MemoPictureLayerDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        if (shPadGetTrigger(0, 0x30000000000000) == 0) {
            break;
        }
        if (D_00374DE0[data_pic_etc_p_memo_tex].h2 == 2) {
            D_01101B90 = 4;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            ScreenEffectFadeStart(0.0f, 1);
            D_01101B90 = 6;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 4:
        switch (data_pic_etc_p_memo_tex) {
        case 0x12:
            memoSetCodeMessages();
            break;
        case 0x1D:
        case 0x1E:
            c[0] = ((msg_buffer.u.h >> 12) & 0xF) + 0x30;
            c[1] = ((msg_buffer.u.h >> 8) & 0xF) + 0x30;
            c[2] = ((msg_buffer.u.h >> 4) & 0xF) + 0x30;
            c[3] = (msg_buffer.u.b & 0xF) + 0x30;
            c[4] = 0;
            fontSetMes(0, dicSetStr(c));
            break;
        }
        fontMessageNum(D_011C1E80, D_00374DE0[data_pic_etc_p_memo_tex].h6);
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 5:
        t = shGetDT(); u = D_011F1EA0; u -= t; D_011F1EA0 = u; if (u < 0.0f) { D_011F1EA0 = 0.0f; }
        MemoPictureBaseDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        MemoPictureLayerDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        if (fontGetStatus() == -1) {
            break;
        }
        fontClear();
        ScreenEffectFadeStart(0.0f, 2);
        D_01101B90 = 6;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 6:
        MemoPictureBaseDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        MemoPictureLayerDraw(0x40 + (s32)(64.0f * D_011F1EA0));
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 7:
        if (D_00374DE0[data_pic_etc_p_memo_tex].x8 != 0) {
            FcRead(D_003D2708, gameGetReadBuffer());
        }
        D_01101B90 = D_01101B90 + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 8:
        if (fsSync(1, -1) < 0) {
            break;
        }
        ScreenEffectFadeStart(0.0f, 4);
        D_01101B8C = 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    }
}
