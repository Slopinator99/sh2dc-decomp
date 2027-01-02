/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f; s8 p[0x2C]; } Mn; extern Mn D_00366B24[]; extern s32 D_0117FD08, D_0117FD10, D_0117FD28, D_0117FCF8; extern f32 D_00366D34, D_0117FD0C, D_0117FD14; extern u8 D_01236255, D_01236254;
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq db_watch_point; void titleDrawTitle(void); void titleDrawLevelMenu(s32); f32 shGetDT(void); s32 titleMenuInput(void); void shSdCall(s32, s32, s32, s32); s16 titleGetCursorSprite(s32); u8 titleGetRiddleLevelFromCursor(s32); s32 titleLevelToSprite(u8); void titleBacktoMainMenuFromLevelMenu(void); f32 shCosF(f32); void SeCall(f32, s32, s32);
static inline f32 gt(void) { return D_0117FD0C; }
void titleRiddleSelect(void) {
    titleDrawTitle();
    titleDrawLevelMenu(1);
    D_0117FD0C -= shGetDT();
    switch (titleMenuInput()) {
    case 0:
        break;
    case 1:
        D_0117FD0C = 60.0f;
        shSdCall(0x2710, 0, 0, 0);
        D_00366B24[titleGetCursorSprite(D_0117FD08)].f = 0.0f;
        D_00366D34 = 0.0f;
        break;
    case 2:
        D_00366D34 = 0.0f;
        D_01236255 = titleGetRiddleLevelFromCursor(D_0117FD08);
        D_0117FCF8 = 0;
        D_0117FD0C = 60.0f;
        SeCall(1.0f, 0x3A9A, 0);
        db_watch_point.c = V2001(6, 5);
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        break;
    case 3:
        D_00366D34 = 0.0f;
        D_0117FD28 = 4;
        D_01236255 = titleGetRiddleLevelFromCursor(D_0117FD08);
        D_0117FD08 = titleLevelToSprite(D_01236254);
        D_0117FD14 = 0.0f;
        D_0117FD0C = 60.0f;
        shSdCall(0x2713, 0, 0, 0);
        db_watch_point.c--;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        break;
    }
    if (gt() <= 0.0f) {
        D_00366D34 = 0.0f;
        D_01236255 = titleGetRiddleLevelFromCursor(D_0117FD08);
        titleBacktoMainMenuFromLevelMenu();
    }
    D_0117FD14 += 0.069813170f;
    D_0117FD10 = 191.0f + 63.0f * shCosF(D_0117FD14);
}
