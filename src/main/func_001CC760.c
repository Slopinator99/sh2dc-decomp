/* CFLAGS: -O2,p */
/* titleBattleSelect: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "Event/title_types.h"

typedef int u128 __attribute__((mode(TI)));
extern TitleMenuRow D_00366B24[]; extern s32 D_0117FD08, D_0117FD10, D_0117FD18, D_0117FD1C, D_0117FD20, D_0117FD24, D_0117FD28, D_0117FD2C, D_0117FD30, D_0117FD34, D_0117FD38, D_0117FD3C; extern f32 D_00366D34, D_0117FD0C, D_0117FD14; extern u8 D_01236255, D_01236254, D_0123626C;
extern DbWatchPoint db_watch_point; void titleDrawTitle(void); void titleDrawLevelMenu(s32); f32 shGetDT(void); s32 titleCheckPad(void); void shSdCall(s32, s32, s32, s32); s16 titleGetCursorSprite(s32); u8 titleGetBattleLevelFromCursor(s32); s32 titleGetCursorFromRiddleLevel(u8); void titleBacktoMainMenuFromLevelMenu(void); f32 shCosF(f32); void SeCall(f32, s32, s32);
#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void titleBattleSelect(void) {
    titleDrawTitle();
    if (D_0123626C == 0) {
        titleDrawLevelMenu(0);
    } else {
        titleDrawLevelMenu(3);
    }
    D_0117FD0C -= shGetDT();
    switch (titleCheckPad()) {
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
        D_01236254 = titleGetBattleLevelFromCursor(D_0117FD08);
        D_0117FD28 = -1;
        D_0117FD0C = 60.0f;
        D_0117FD08 = titleGetCursorFromRiddleLevel(D_01236255);
        D_0117FD14 = 0.0f;
        if (D_0123626C == 0) {
            shSdCall(0x2712, 0, 0, 0);
            db_watch_point.c++;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        } else {
            SeCall(1.0f, 0x3A9A, 0);
            db_watch_point.c = 6;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        }
        break;
    case 3:
        D_00366D34 = 0.0f;
        D_01236254 = titleGetBattleLevelFromCursor(D_0117FD08);
#ifdef VERSION_2001
        titleBacktoMainMenuFromLevelMenu();
#else
        D_0117FD18 = -1;
        D_0117FD1C = 1;
        D_0117FD20 = 2;
        D_0117FD24 = -1;
        D_0117FD28 = -1;
        D_0117FD2C = -1;
        D_0117FD30 = -1;
        D_0117FD34 = -1;
        D_0117FD38 = -1;
        D_0117FD3C = -1;
        D_0117FD0C = 60.0f;
        D_0117FD08 = D_0123626C + 1;
        shSdCall(0x2713, 0, 0, 0);
        db_watch_point.c = 3;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
#endif
        break;
    }
    if (D_0117FD0C <= 0.0f) {
        D_00366D34 = 0.0f;
        D_01236254 = titleGetBattleLevelFromCursor(D_0117FD08);
        titleBacktoMainMenuFromLevelMenu();
    }
    D_0117FD14 += 0.069813170f;
    D_0117FD10 = 191.0f + 63.0f * shCosF(D_0117FD14);
}
