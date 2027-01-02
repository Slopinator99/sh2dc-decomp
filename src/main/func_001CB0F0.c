/* CFLAGS: -O2,p */
/* titleMain: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "each.h"
typedef int u128 __attribute__((mode(TI)));
extern volatile s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 db_watch_point, D_01101B84, D_01101B88, D_01101BA8;
extern s32 D_0117FB48, D_0117FD00, D_0117FD04, D_0117FD08, D_0117FD10, D_0117FD18[], D_0117FD1C[], D_0117FCE8, D_0117FCE0; extern f32 D_0117FD0C, D_0117FD14;
extern u8 D_01236254, D_01236255; extern s8 *D_0117FD84, *D_0117FD88; extern s8 D_003C4860[], D_003C48C0[], D_003C48F0[], D_003C4950[], D_003C49B0[], D_003C49E0[], D_003D3ED0[], D_003D2718[];
s8 *gameGetReadBuffer(void); void ScreenEffectInit(void); void ScreenEffectFadeStart(s32, f32); s32 FcRead(s8 *, s8 *); void mcClearActiveFlag(void); s32 fsSync(s32, s32); void wrapPrintf(s8 *, ...); void titleChangeMainMenu(void);
#ifdef VERSION_KR
extern s8 D_PAL_003C4960[];
#endif
#ifdef VERSION_PAL
extern s8 D_PAL_003C2B98[], D_PAL_003C5260[], D_PAL_003D4910[];
#endif
void titleMain(void) {
    s32 i;
    s8 *buf;

    switch (D_01101B8C) {
    case 0:
        D_0117FD00 = -1;
        D_0117FD04 = 0;
        D_0117FD08 = 0;
        D_0117FD10 = 0xFF;
        D_0117FD14 = 0.0f;
        D_0117FD0C = 60.0f;
        for (i = 0; i < 10; i++) {
            D_0117FD18[i] = -1;
        }
        D_0117FD84 = gameGetReadBuffer();
        D_0117FD88 = gameGetReadBuffer() + 0x80000;
        D_01236254 = 2;
        D_01236255 = 1;
        ScreenEffectInit();
        ScreenEffectFadeStart(3, 0.0f);
#if defined(VERSION_2001) && defined(VERSION_PAL)
        D_0117FCE8 = FcRead(D_PAL_003C2B98, buf = D_0117FD84);
#elif defined(VERSION_PAL)
        wrapPrintf(D_PAL_003C5260);
        D_0117FCE8 = FcRead(D_PAL_003D4910, buf = D_0117FD84);
#else
#ifdef VERSION_KR
        wrapPrintf(D_PAL_003C4960);
#endif
        D_0117FCE8 = FcRead(D_003D3ED0, buf = D_0117FD84);
#endif
        D_0117FCE0 = 0;
        mcClearActiveFlag();
        D_01101B8C = D_01101B8C + 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        D_0117FCE0++;
        switch (fsSync(1, D_0117FCE8)) {
        case 1:
            wrapPrintf(D_003C4860, D_0117FCE0 / 60, D_0117FCE0 % 60 * 100 / 60);
            D_01101B8C = D_01101B8C + 1;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            break;
        case 0:
            wrapPrintf((s8 *)"title.c:" EACH("709", "726", "726", "705", "663", "663", "663") "> !!! illegal fid=%d\n", D_0117FCE8);
            break;
        case -1:
            if (D_0117FCE0 % 60 == 0) {
                wrapPrintf(D_003C48C0, D_0117FCE0 / 60);
            }
            break;
        case -2:
            if (D_0117FCE0 % 60 == 0) {
                wrapPrintf(D_003C48F0, D_0117FCE0 / 60);
            }
            break;
        default:
            wrapPrintf((s8 *)"title.c:" EACH("722", "739", "739", "718", "676", "676", "676") "> illegal return value\n");
            break;
        }
        break;
    case 2:
        D_0117FCE8 = FcRead(D_003D2718, buf = D_0117FD88);
        D_0117FCE0 = 0;
        D_01101B8C = D_01101B8C + 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 3:
        titleChangeMainMenu();
        D_0117FCE0++;
        switch (fsSync(1, D_0117FCE8)) {
        case 1:
            wrapPrintf(D_003C4950, D_0117FCE0 / 60, D_0117FCE0 % 60 * 100 / 60);
            D_01101B88 = D_01101B88 + 1;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            break;
        case 0:
            wrapPrintf((s8 *)"title.c:" EACH("750", "767", "767", "746", "704", "704", "704") "> !!! illegal fid=%d\n", D_0117FCE8);
            break;
        case -1:
            if (D_0117FCE0 % 60 == 0) {
                wrapPrintf(D_003C49B0, D_0117FCE0 / 60);
            }
            break;
        case -2:
            if (D_0117FCE0 % 60 == 0) {
                wrapPrintf(D_003C49E0, D_0117FCE0 / 60);
            }
            break;
        default:
            wrapPrintf((s8 *)"title.c:" EACH("763", "780", "780", "759", "717", "717", "717") "> illegal return value\n");
            break;
        }
        break;
    }
}
