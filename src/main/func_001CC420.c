/* CFLAGS: -O2,p */
/* titleLevelStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f; s8 p[0x2C]; } Mn; extern Mn D_00366B24[]; extern s32 D_0117FD08, D_0117FD10, D_0117FD18, D_0117FD1C, D_0117FD20, D_0117FD24, D_0117FD28, D_0117FD2C, D_0117FD30, D_0117FD34, D_0117FD38, D_0117FD3C; extern f32 D_00366D34, D_0117FD0C, D_0117FD14; extern s8 D_0123626C; extern u8 D_01236255, D_01236254;
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq db_watch_point; void titleDrawTitle(void); void titleDrawScenarioMenu(KR(PAL(void, s32), s32)); f32 shGetDT(void); s32 titleMenuInput(void); void shSdCall(s32, s32, s32, s32); s16 titleGetCursorSprite(s32); s32 titleGetCursorFromRiddleLevel(u8); s32 titleLevelToSprite(u8); void titleBacktoMainMenuFromLevelMenu(void); f32 shCosF(f32);
void titleLevelStep(void) {
    titleDrawTitle();
    titleDrawScenarioMenu(KR(PAL(, 0), 0));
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
        D_0123626C = (s8)D_0117FD08 - 1;
        D_0117FD0C = 60.0f;
#if defined(VERSION_PAL) || defined(VERSION_KR)
        D_0117FD14 = 0.0f;
        D_0117FD08 = titleGetCursorFromRiddleLevel(D_01236255);
#else
        D_0117FD08 = titleGetCursorFromRiddleLevel(D_01236255);
        D_0117FD14 = 0.0f;
#endif
        D_0117FD18 = -1;
        D_0117FD1C = 1;
        D_0117FD20 = 2;
        D_0117FD24 = 3;
        D_0117FD28 = 4;
        D_0117FD2C = -1;
        D_0117FD30 = -1;
        D_0117FD34 = -1;
        D_0117FD38 = -1;
        D_0117FD3C = -1;
        D_0117FD08 = titleLevelToSprite(D_01236254);
        shSdCall(0x2712, 0, 0, 0);
        db_watch_point.c++;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        break;
    case 3:
        D_00366D34 = 0.0f;
        D_0123626C = (s8)D_0117FD08 - 1;
        titleBacktoMainMenuFromLevelMenu();
        break;
    }
    if (D_0117FD0C <= 0.0f) {
        D_00366D34 = 0.0f;
        titleBacktoMainMenuFromLevelMenu();
    }
    D_0117FD14 += 0.069813170f;
    D_0117FD10 = 191.0f + 63.0f * shCosF(D_0117FD14);
}
