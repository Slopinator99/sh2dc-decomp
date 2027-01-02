/* CFLAGS: -O2,p */
/* fontEachTurn (src/Font/font.c, beta debug symbols, fill) */

#include "types.h"
#include "version.h"
void fontLoad(u16);
void fontPreload();
void fontPushButton();
void fontPushButton2();
void fontSelectUp();
void fontSelectDown();
void fontNextMessage();
s32 shPadGetPress(s32, u64);
s32 shPadGetTrigger(s32, u64);
s32 shPadGetRepeat(s32, u64);
s32 shGetDF(void);
extern char D_01148FC0[];
extern s64 D_01169040;
extern int oddeven;
extern short D_01169082;
extern short D_01169084;
extern short D_011699EC;
extern s16 D_011699EA;
extern s16 D_011699F0;
extern s16 D_011699F2;
extern s16 D_01169A0C;

void fontEachTurn(void) {
    s32 o1;
    s32 o2;
    s32 o3;
    s32 o4;
    s32 f;
    s16 g;
    s16 temp_v0;

    if (D_01169040 != 0) {
        if (D_011699F0 != 0) {
            fontPreload();
        }
#if !defined(VERSION_JP) && !defined(VERSION_SAIGO)
        else if (D_011699EA < 0x190) {
            fontLoad(++D_011699F2);
        }
#endif
        f = *(s32 *)(D_01148FC0 + (o1 = 0x200AC));
        if (f & 2) {
            oddeven &= ~2;
        } else if (!(f & 0x20)) {
            if (*(s16 *)(D_01148FC0 + (o2 = 0x20A4C)) == -1) {
                if (shPadGetTrigger(0, 0x02200200) != 0) {
                    fontSelectUp();
                }
                if (shPadGetTrigger(0, 0x01100100) != 0) {
                    fontSelectDown();
                }
            } else {
                if (shPadGetRepeat(0, 0x04400400) != 0) {
                    fontSelectUp();
                }
                if (shPadGetRepeat(0, 0x08800800) != 0) {
                    fontSelectDown();
                }
            }
            if ((shPadGetTrigger(0, 0x100000ULL << 32) != 0) && ((D_01169A0C != -1) || (shPadGetPress(0, 0x0FF00F00) == 0))) {
                fontPushButton();
            }
            if (shPadGetTrigger(0, 0x200000ULL << 32) != 0) {
                fontPushButton2();
            }
        }
        g = *(s16 *)(D_01148FC0 + (o3 = 0x200C4));
        if ((g & 7) && g != 4) {
            if ((*(s16 *)(D_01148FC0 + (o4 = 0x200C2)) > 0) && !(oddeven & 0x10)) {
                D_01169082 -= (s16)shGetDF();
            }
            if (D_01169082 == 0) {
                if (D_01169084 & 8) {
                    D_011699EC = 0;
                    D_01169A0C = 0;
                    D_01169084 = 0;
                    return;
                }
                fontNextMessage();
            }
        }
    }
}
