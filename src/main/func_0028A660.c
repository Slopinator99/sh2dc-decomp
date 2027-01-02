/* CFLAGS: -O2,p */
/* resultScreenDraw: a name of ours, the original name is not known */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern u8 D_0123626C, D_01236266, D_01236254, D_01236255, D_012361E4, D_012361E8, D_003A9BF0[], D_003A9C00[], D_003A9C08[]; extern u32 D_011377FC, D_01137808; extern u16 D_012361EA, D_012361EE, D_012361F0, D_012361F2; extern f32 D_012361F4, D_012361F8, D_012361FC, D_01236200, D_01236204, D_01236208;
extern char D_003C9E00[]; extern s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C;
void fontSetColorTable(s32); void result_font_print(s32, s32, s32, s32); void font_printf(char *, s32, s32, s32, ...); void fontCrushOn(void); void fontCrushOff(void); void color1(void); void resultSetTextColor(void); void fontPrintWord(u16 *, s32, s32, s32, s32); s32 shPadGetTrigger(s32, u64); void ScreenEffectFadeStart(s32, f32);
u32 rankPointsDifficulty(void); u32 GameCalcRankItemGet(void); u32 rankPointsEnding(void); u32 GameCalcRankSaveCount(void); u32 GameCalcRankClearTime(void); u32 rankPointsItems(void); u32 GameCalcRankKillByShot(void); u32 GameCalcRankKillByFight(void); u32 GameCalcRankBoatClearTime(void); u32 GameCalcRankJamesDamage(void); s32 GameCalcRankTotal(void);
static inline s32 ftoi(register f32 f) { register s32 r; asm { ASM_NOREORDER
 cvt.w.s f, f
 mfc1 r, f
 ASM_REORDER
 } return r; }
#define NM , n
#define XP V2001S((D_01236266 >= 3 ? 0x120 : 0x100), (D_01236266 >= 3 ? 0x120 : 0x100), 0x100)
#define COL(F_, N_) if (F_() >= N_) resultSetTextColor(); else color1();
void resultScreenDraw(void) {
    u16 buf[16]; s32 m; s32 i; s32 n;
    fontSetColorTable(7); result_font_print(0, 0x100, 0x28, 1); fontCrushOn(); fontSetColorTable(0xA);
    for (i = 0; i < 15; i++) {
#ifndef VERSION_2001
        if (D_0123626C == 1 && (i == 1 || i == 2 || i == 3 || i == 0xB || i == 0xC || i == 0xE)) fontSetColorTable(0x11); else fontSetColorTable(0xA);
#endif
        result_font_print(D_003A9BF0[i], XP - 0x10, i * 24 + 0x50 + (i == 0xE) * 4, 3);
    }
    COL(rankPointsDifficulty, 5) result_font_print(D_003A9C00[D_01236254], XP, 0x50, 0);
    COL(GameCalcRankItemGet, 5) V2001(if (D_0123626C != 1), ) result_font_print(D_003A9C08[D_01236255], XP, 0x68, 0);
    color1();
    n = 0;
    if ((D_011377FC >> 14) & 1) { resultSetTextColor(); n = 0xB; }
    else if ((D_011377FC >> 13) & 1) { resultSetTextColor(); n = 0xA; }
    else if ((D_011377FC >> 12) & 1) n = 9;
    else if ((D_011377FC >> 11) & 1) n = 8;
    else if ((D_011377FC >> 10) & 1) n = 7;
#ifndef VERSION_2001
    else if ((D_01137808 >> 23) & 1) n = 0x1B;
#endif
    if (n != 0) result_font_print(n, XP, 0x80, 0);
    V2001(if (D_0123626C != 1), ) { COL(rankPointsEnding, 20) }
    for (m = 0, i = 0; i < 4; i++) if (D_012361E4 & (1 << i)) m++;
    V2001(if (D_0123626C != 1), ) {
#ifndef VERSION_2001
        n = 0;
        if (D_012361E4 & 0x10) n++;
        if (D_012361E4 & 0x20) n++;
        if (D_012361E4 & 0x40) n++;
#endif
        if (V2001(n != 0, D_012361E4 & 0x10)) font_printf("\\h%d/4(+" V2001("%d", "1") ")", XP, 0x98, 0, m V2001S(NM, , )); else font_printf("\\h%d/4", XP, 0x98, 0, m);
    }
    COL(GameCalcRankSaveCount, 5) font_printf("\\h%d", XP, 0xB0, 0, D_012361EA);
    COL(GameCalcRankClearTime, 10) m = ftoi(D_012361F4); font_printf("\\h%dh %02dm %02ds", XP, 0xC8, 0, m / 3600, m / 60 % 60, m % 60);
    color1();
    font_printf("\\h%.2fkm", XP, 0xE0, 0, D_012361F8 / 500.0f / 1000.0f);
    font_printf("\\h%.2fkm", XP, 0xF8, 0, D_012361FC / 500.0f / 1000.0f);
    COL(rankPointsItems, 15)
    n = 0;
    V2001(if (D_0123626C != 1), ) for (i = 0; i < V2001(8, 7); i++) if (D_012361E8 & (1 << i)) n++;
    if (n != 0) font_printf("\\h%d%s(+%d)", XP, 0x110, 0, D_012361EE, n >= V2001(8, 7) ? "\\4" : "\\0", n); else font_printf("\\h%d", XP, 0x110, 0, D_012361EE);
    COL(GameCalcRankKillByShot, 15) font_printf("\\h%d", XP, 0x128, 0, D_012361F0);
    COL(GameCalcRankKillByFight, 15) font_printf("\\h%d", XP, 0x140, 0, D_012361F2);
    COL(GameCalcRankBoatClearTime, 5) m = ftoi(D_01236200);
    V2001(if (D_0123626C != 1), ) {
        if (m >= 3600) font_printf("\\h%dh %02dm %02ds %02d", XP, 0x158, 0, m / 3600, m / 60 % 60, m % 60, ftoi(100.0f * D_01236200) - m * 100);
        else font_printf("\\h%dm %02ds %02d", XP, 0x158, 0, m / 60 % 60, m % 60, ftoi(100.0f * D_01236200) - m * 100);
    }
    color1();
    V2001(if (D_0123626C != 1), ) font_printf("\\h%.2fm/s", XP, 0x170, 0, D_01236204);
    COL(GameCalcRankJamesDamage, 5) font_printf("\\h%d pt%s", XP, 0x188, 0, ftoi(D_01236208), D_01236208 >= 2.0f ? "s" : D_003C9E00);
    n = GameCalcRankTotal();
    if (n <= 99) color1(); else fontSetColorTable(4);
    V2001(if (D_0123626C != 1), ) {
        if (n <= 9) {
            for (i = 0; i < n; i++) buf[i] = 0x138;
            buf[i] = 0xFFFF; buf[i + 1] = 0; V2001J(fontPrintWord(buf, XP, 0x1A0, 0, 0), fontPrintWord(buf, XP, 0x1A0, 0, 0), font_printf((char *)buf, XP, 0x1A0, 0), fontPrintWord(buf, XP, 0x1A0, 0, 0));
        } else {
            for (i = 0; i < n / 10; i++) buf[i] = 0x138;
            buf[i] = 0xFFFF; buf[i + 1] = 0; fontCrushOff(); fontPrintWord(buf, XP, 0x1A0, 0, 0); fontCrushOn();
            if (n % 10) {
                for (i = 0; i < n % 10; i++) buf[i] = 0x138;
                buf[i] = 0xFFFF; buf[i + 1] = 0; fontPrintWord(buf, XP, 0x1BA, 0, 0);
            }
        }
    }
    fontCrushOff();
    if (shPadGetTrigger(0, 0x70000000000000ULL)) { ScreenEffectFadeStart(1, 1.0f); D_01101B8C++; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0; }
}
