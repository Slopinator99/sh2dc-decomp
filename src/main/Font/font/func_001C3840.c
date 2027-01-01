/* CFLAGS: -O2,p */
/* fontEachTurn (src/Font/font.c, beta debug symbols, fill) */

#include "types.h"
#include "version.h"
void func_001BE150(u16);
void func_001C3B20();
void func_001C3DB0();
void func_001C3E30();
void func_001C3E70();
void func_001C3F30();
void func_001C4140();
s32 func_001D10A0(s32, u64);
s32 func_001D1100(s32, u64);
s32 func_001D1160(s32, u64);
s32 func_00206950(void);
extern char D_01148FC0[];
extern s64 D_01169040;
extern int D_0116906C;
extern short D_01169082;
extern short D_01169084;
extern short D_011699EC;
extern s16 D_011699EA;
extern s16 D_011699F0;
extern s16 D_011699F2;
extern s16 D_01169A0C;

void func_001C3840(void) {
    s32 o1;
    s32 o2;
    s32 o3;
    s32 o4;
    s32 f;
    s16 g;
    s16 temp_v0;

    if (D_01169040 != 0) {
        if (D_011699F0 != 0) {
            func_001C3B20();
        }
#if !defined(VERSION_JP) && !defined(VERSION_SAIGO)
        else if (D_011699EA < 0x190) {
            func_001BE150(++D_011699F2);
        }
#endif
        f = *(s32 *)(D_01148FC0 + (o1 = 0x200AC));
        if (f & 2) {
            D_0116906C &= ~2;
        } else if (!(f & 0x20)) {
            if (*(s16 *)(D_01148FC0 + (o2 = 0x20A4C)) == -1) {
                if (func_001D1100(0, 0x02200200) != 0) {
                    func_001C3E70();
                }
                if (func_001D1100(0, 0x01100100) != 0) {
                    func_001C3F30();
                }
            } else {
                if (func_001D1160(0, 0x04400400) != 0) {
                    func_001C3E70();
                }
                if (func_001D1160(0, 0x08800800) != 0) {
                    func_001C3F30();
                }
            }
            if ((func_001D1100(0, 0x100000ULL << 32) != 0) && ((D_01169A0C != -1) || (func_001D10A0(0, 0x0FF00F00) == 0))) {
                func_001C3DB0();
            }
            if (func_001D1100(0, 0x200000ULL << 32) != 0) {
                func_001C3E30();
            }
        }
        g = *(s16 *)(D_01148FC0 + (o3 = 0x200C4));
        if ((g & 7) && g != 4) {
            if ((*(s16 *)(D_01148FC0 + (o4 = 0x200C2)) > 0) && !(D_0116906C & 0x10)) {
                D_01169082 -= (s16)func_00206950();
            }
            if (D_01169082 == 0) {
                if (D_01169084 & 8) {
                    D_011699EC = 0;
                    D_01169A0C = 0;
                    D_01169084 = 0;
                    return;
                }
                func_001C4140();
            }
        }
    }
}
