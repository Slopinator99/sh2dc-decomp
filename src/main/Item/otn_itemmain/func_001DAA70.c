/* CFLAGS: -O2,p */
/* itemmain (src/Item/otn_itemmain.c, beta debug symbols, gap) */
#include "types.h"
#include "Event/title_types.h"

s32 fontClear();
s32 fsSync();
s32 shPadGetPress();
s32 itemmainmain();
s32 item_main_setup();
s32 examine_main();
s32 itemReadPictures();
s32 itemLoadFontPicture();
void ScreenEffectFadeStart(int type, float time);
s32 DataLoadMessage();
s32 mcClearActiveFlag();
s32 SetSavePointName();
extern DbWatchPoint db_watch_point;
extern s8 D_01137C98;
extern u8 D_01180A70;
extern s8 D_01180C92;
extern u8 D_01180D0D;
extern u8 D_01180D0E;

s32 itemmain(void) {
    if (db_watch_point.d == 0) {
        D_01180A70 = 0;
        db_watch_point.d += 1;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
    }
    if ((shPadGetPress(0, 0x02200200) != 0) && (shPadGetPress(0, 0x10) < 0x60) && (shPadGetPress(0, 0x40) < 0x60) && (shPadGetPress(0, 0x20000) != 0) && (shPadGetPress(0, 0x80000) != 0) && (shPadGetPress(0, 2) != 0) && (shPadGetPress(0, 0x8000) != 0)) {
        mcClearActiveFlag();
        SetSavePointName(0);
        db_watch_point.c = 9;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        return 0;
    }
    switch (D_01180A70) {
    case 0:
        item_main_setup(1);
        itemReadPictures();
        DataLoadMessage(1);
        DataLoadMessage(0);
        D_01180A70 += 1;
        break;
    case 1:
        if (fsSync(1, -1) >= 0) {
            ScreenEffectFadeStart(3, 0.0f);
            ScreenEffectFadeStart(4, 0.5f);
            D_01180A70 += 1;
        }
        break;
    case 2:
        itemLoadFontPicture();
        fontClear();
        itemmainmain();
        break;
    case 3:
        examine_main();
        break;
    case 4:
        fontClear();
        D_01137C98 = D_01180C92;
        D_01180A70 = 0;
        db_watch_point.c = D_01180D0D;
        db_watch_point.d = 0;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        db_watch_point.d = D_01180D0E;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        return 1;
    }
    return 0;
}
