/* CFLAGS: -O2,p */
/* gameStartStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
typedef struct { u8 p0[V2001(0x2B37A, 0x1F9DA)]; s8 x2B37A; s8 slot; u8 p1[V2001(0x2B3B1, 0x1FA11) - V2001(0x2B37C, 0x1F9DC)]; s8 x2B3B1[2][99]; u8 p2[V2001(0x2B50C, 0x1FB6C) - V2001(0x2B477, 0x1FAD7)]; s8 x2B50C; s8 x2B50D; } McWork; extern McWork *D_011F3300; extern s32 D_011C1518; extern s32 D_011C14C0; extern s32 D_01101BA4; typedef struct { u8 p[0x44]; s32 a; s32 b; u32 c; s32 d; s32 e; s32 f; s32 g; } Mw; extern Mw D_01101B40; extern s16 D_011C14B8; extern u16 D_0116907E; extern u8 MemShare_gp_data_buf; extern f32 D_0036FC68; extern f32 D_0036FC60; extern u16 D_011C1E80[]; s32 DataLoadMessage(s32); void ScreenEffectInit(void); s32 fsSync(s32, s32); void mcWorkInit(void); s32 mcBootCheckStep(void); void fontClear(void); u16 *fontGetMesAdr(u16 *, s32); s32 fontPrintWord(u16 *, s32, s32, s32, s32); void fontSetColorTable(s32); s32 shPadGetTrigger(s32, u64); f32 mcGetBlinkRate(void); void fontSetAlpha(s32); void fontCrushOn(void); void fontCrushOff(void); s32 logoTellYesNo(void); void mcClearActiveFlag(void); s32 mcIsWaitMode(void); void mcUnpackGameData(void); void optionKeySave(void); f32 shGetFPS(void); void ScreenEffectFadeStart(s32, f32); s32 ScreenEffectFadeCheck(void); s32 SeCall(s32, f32, s32); static inline s32 ftoi(register f32 f) { register s32 r; asm {
ASM_NOREORDER
cvt.w.s f, f
mfc1 r, f
ASM_REORDER 
} return r; } 
#ifdef VERSION_PAL
extern u8 V2001(D_PAL_003C6A80, D_PAL_003B8DD0)[], V2001(D_PAL_003C6A88, D_PAL_003B8DD8)[];
#endif
void gameStartStep(void) { s32 r; s8 m; s32 j; s32 i; switch (D_01101B40.b) { case 0: D_011C14C0 = DataLoadMessage(4); ScreenEffectInit(); D_01101B40.b++; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; case 1: if (fsSync(1, D_011C14C0) >= 0) { D_011C14B8 = 0; mcWorkInit(); D_01101B40.b++; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } break; case 2: r = mcBootCheckStep(); fontClear(); if ((D_011C14B8 == 0x4A) || (D_011C14B8 == 0x4B)) { if (((r == 2) || (r == 3)) || (r == 4)) { fontPrintWord(fontGetMesAdr(D_011C1E80, (u16) D_011C14B8), 0x100, 0xF0, 1, 1); } } else if (D_011C14B8 == 0x2C) { fontSetColorTable(2); fontPrintWord(fontGetMesAdr(D_011C1E80, (u16) D_011C14B8), 0x100, 0xF0, 1, 1); if (((--D_011C1518) <= 0) || shPadGetTrigger(0, 0x10000000000000LL)) { D_01101B40.b = 3; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; } } else if (D_011C14B8 == 0x1B) { fontSetColorTable(0); fontSetAlpha((u8) ftoi(128.0f * mcGetBlinkRate())); fontPrintWord(fontGetMesAdr(D_011C1E80, (u16) D_011C14B8), 0x100, 0xF0, 1, 0); fontSetColorTable(0x10); if (D_011F3300->x2B37A) { switch (D_011F3300->slot) { case 0: D_011F3300->x2B50D = 0x30; break; case 1: D_011F3300->x2B50D = 0x31; break; } } fontCrushOn(); fontPrintWord(fontGetMesAdr(D_011C1E80, D_011F3300->x2B50D), 0x100, D_0116907E + 0x100, 1, 0); fontCrushOff(); } else if (D_011C14B8 != 0) { fontSetColorTable(2);
#ifdef VERSION_PAL
    if (D_011C14B8 == 0x33 || D_011C14B8 == 0x34 || D_011C14B8 == 0x35) {
        u8 text[2000];
        u8 *src = (u8 *)fontGetMesAdr(D_011C1E80, (u16)D_011C14B8);
        const u8 *cross = V2001(D_PAL_003C6A80, D_PAL_003B8DD0);
        const u8 *circle = V2001(D_PAL_003C6A88, D_PAL_003B8DD8);
        u8 *dst = text;
        u8 c;
        s8 state = 0;
        s8 n;
        while (src[0] != 0xFF || src[1] != 0xFF
               || ((((u32)src & 1) || src[2] != 0 || (src[3] != 0x80 && src[3] != 0))
                   && (!((u32)src & 1) || src[3] != 0 || (src[4] != 0x80 && src[4] != 0)))) {
            c = *src; *dst = c;
            switch (state) {
            case 0:
                if (c == cross[0]) {
                    state = 1;
                    n = 1;
                } else if (c == circle[0]) {
                    state = 2;
                    n = 1;
                }
                break;
            case 1:
                if (c != cross[n++]) {
                    state = 0;
                } else if (cross[n] == 0) {
                    dst[-1] = 0x77;
                    state = 0;
                }
                break;
            case 2:
                if (c != circle[n++]) {
                    state = 0;
                } else if (circle[n] == 0) {
                    dst[0] = 0x15;
                    state = 0;
                }
                break;
            }
            src++;
            dst++;
        }
        *dst++ = 0xFF;
        *dst++ = 0xFF;
        if ((u32)dst & 1) {
            *dst++ = 0;
        }
        *dst++ = 0;
        *dst = 0;
        fontPrintWord((void *)text, 0x100, 0x70, 1, 0);
    } else {
        fontPrintWord(fontGetMesAdr(D_011C1E80, (u16) D_011C14B8), 0x100, 0x70, 1, 0);
    }
#else
    fontPrintWord(fontGetMesAdr(D_011C1E80, (u16) D_011C14B8), 0x100, 0x70, 1, 0);
#endif
    if (D_011C14B8 == 0x33) { m = 0; for (i = 0; i < 2; i++) { for (j = 0; j < 99; j++) { if (D_011F3300->x2B3B1[i][j] != 8) break; } if (j == 99) m |= 1 << i; } fontSetColorTable(0x10); fontCrushOn(); switch (m) { case 1: fontPrintWord(fontGetMesAdr(D_011C1E80, 0x30), 0x100, 0x48, 1, 0); break; case 2: fontPrintWord(fontGetMesAdr(D_011C1E80, 0x31), 0x100, 0x48, 1, 0); break; case 3: fontPrintWord(fontGetMesAdr(D_011C1E80, 0x30), 0xF0, 0x48, 3, 0); fontPrintWord(fontGetMesAdr(D_011C1E80, 0x31), 0x110, 0x48, 0, 0); break; } fontCrushOff(); } if (r == 0) { if (D_011F3300->x2B50C == 0) { D_011C14B8 = 0x1B; D_011F3300->x2B50D = 0x30; } else { switch (logoTellYesNo()) { case 1: D_01101B40.b = 3; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; return; case 2: mcClearActiveFlag(); break; } } } } switch (r) { case 0: if (mcIsWaitMode()) { D_011C14B8 = 0x1B; if (D_011F3300->x2B50D == 0) D_011F3300->x2B50D = 0x30; } break; case 1: D_01101B40.b = 3; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; case 2: D_011C14B8 = 0x4A; break; case 3: D_011C14B8 = 0x4B; break; case 4: fontPrintWord(fontGetMesAdr(D_011C1E80, 0x4C), 0x100, 0x140, 1, 1); mcClearActiveFlag(); mcUnpackGameData(); optionKeySave(); D_01101BA4 |= 0x20; D_01101B40.b = 4; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; case -2: D_011C14B8 = 0x33; D_011F3300->x2B50C = 2; break; case -1: D_011C14B8 = 0x34; D_011F3300->x2B50C = 2; break; case -3: D_011C14B8 = 0x2C; D_011C1518 = D_0036FC60 * shGetFPS(); break; } break; case 3: if (D_01101B40.c == 1) { fontClear(); ScreenEffectFadeStart(1, D_0036FC68); } if (D_01101B40.c < 2) { D_01101B40.c++; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } else if (ScreenEffectFadeCheck()) { D_01101B40.a JPS(= 7, ++); D_01101B40.b = 0; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } break; case 4: if (D_01101B40.c == 1) { fontClear(); SeCall(0x3A9A, 1.0f, 0); ScreenEffectFadeStart(1, 3.0f); } if (D_01101B40.c < 2) { D_01101B40.c++; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } else if (ScreenEffectFadeCheck()) { if (MemShare_gp_data_buf >= 0xFE) { D_01101B40.a = 0xF; D_01101B40.b = 0; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; D_01101B40.b = 0xA; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } else { D_01101B40.a = 0xF; D_01101B40.b = 0; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; D_01101B40.b = 1; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } } break; } }
