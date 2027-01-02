/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 x, y; } P2; typedef struct { s16 x0, y0, x1, y1; } P4;
extern s32 D_01137720, ev_s_step, D_01137710, D_01137708, D_003FF780, D_011444C0; extern u32 D_011377C8; extern s8 D_003D2730[], D_003D2738[], D_01137C38[]; extern P2 D_0037E650[][4]; extern P4 D_0037E530[][4];
void playerSetEventFlag4000(s32, s32); s32 evMessageStep(s32); s32 EvSubFileLoadAndFadeOut(s32, s8 *, s8 *); void EvSubPictureStart(void); void EvSubPictureDisplayOnly(void); void PictureLoadImage(s32, s32, s32, s32); void shQzero(void *, s32); void PictureDraw(PicDraw_Data *); void EvSubPictureFilter(void); void evDrawCursorFade(void); s32 shPadGetTrigger(s32, s64); s32 ScreenEffectFadeCheck(void);
static inline void set(s32 n) {
    D_01137720 = n;
    ev_s_step = 0;
}
s32 EvProgGuruguruNumber(void) {
    s32 i;
    s32 no;
    PicDraw_Data s;

    switch (D_01137720) {
    case 0:
        playerSetEventFlag4000(D_003FF780, 1);
        if (D_011377C8 & 1) {
            set(2);
        } else {
            set(10);
        }
        break;
    case 10:
        if (evMessageStep(3)) {
            if (D_01137710) {
                D_01137708 = 0;
                set(13);
            } else {
                set(2);
            }
        }
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2730, D_003D2738)) {
            set(8);
        }
        break;
    case 8:
    case 7:
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        PictureLoadImage(D_011444C0, 2, -1, -1);
        shQzero(&s, 0x44);
        s.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
        s.tex = -1;
        s.clut = -1;
        s.status |= 1;
        s.otp = 3;
        s.a = 0x80;
        s.alpha_a = 0;
        s.alpha_b = 1;
        s.alpha_c = 0;
        s.alpha_d = 1;
        s.alpha_fix = 0x80;
        s.status |= 0x20;
        for (i = 0; i < 4; i++) {
            no = D_01137C38[i];
            s.x0 = D_0037E650[no][i].x;
            s.y0 = D_0037E650[no][i].y;
            s.x1 = D_0037E650[no][i].x + ((D_0037E530[no][i].x1 - D_0037E530[no][i].x0) << 4);
            s.y1 = D_0037E650[no][i].y + ((D_0037E530[no][i].y1 - D_0037E530[no][i].y0) << 4);
            s.status |= 2;
            s.us0 = D_0037E530[no][i].x0 << 4;
            s.vt0 = D_0037E530[no][i].y0 << 4;
            s.us1 = (D_0037E530[no][i].x1 - 1) << 4;
            s.vt1 = (D_0037E530[no][i].y1 - 1) << 4;
            s.status |= 4;
            PictureDraw(&s);
        }
        if (D_01137720 == 7) {
            EvSubPictureFilter();
        }
        evDrawCursorFade();
        if (D_01137720 == 8) {
            if (shPadGetTrigger(0, (s64)0x100000 << 32)) {
                set(7);
            }
        } else if (D_01137720 == 7) {
            if (evMessageStep(4)) {
                set(4);
            }
        } else {
            if (ScreenEffectFadeCheck()) {
                set(13);
            }
        }
        break;
    case 13:
        playerSetEventFlag4000(D_003FF780, 0);
        return 1;
    }
    return 0;
}
