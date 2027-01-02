/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
extern MC_WORK2 *D_011F3300; extern u64 *D_0064D810;
f32 shGetDT(void); void fontSetColorTable(s32); void fontSetYesNo(s32); s32 shPadGetTrigger(s32, u64); void SeCall(s32, f32, void *); void spkOpenDGiftag(u64, s32, s32, s32); void spkCloseGiftag(void); s32 spkDmaKick(void); void d1cSend(s32);
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
s32 logoTellYesNo(void) {
    s32 x;
    s32 y;
    s32 a;
    s32 n;

    if ((D_011F3300->menu_count += shGetDT()) > 1.0f) {
        D_011F3300->menu_count -= 1.0f;
    }
    if (D_011F3300->menu_count > 0.5f) {
        n = 32.0f * ((1.0f - D_011F3300->menu_count) / 0.5f);
    } else {
        n = 32.0f * (D_011F3300->menu_count / 0.5f);
    }
    y = 0x182;
    fontSetColorTable(0);
    fontSetYesNo(y);
    a = 0;
    if (shPadGetTrigger(0, 0x2200200)) {
        SeCall(0x2710, 1.0f, 0);
        a = 1;
        D_011F3300->menu_yesno = 1;
    } else if (shPadGetTrigger(0, 0x1100100)) {
        SeCall(0x2710, 1.0f, 0);
        a = 1;
        D_011F3300->menu_yesno = 2;
    }
    if (D_011F3300->menu_yesno == 1) {
        x = 200;
    } else {
        x = 312;
    }
    spkOpenDGiftag(0x4400000000008000, 0x5D10, 0xFFFF0005, 0);
    pp(0x46);
    pp((s32)((n + 0x20) << 24 | 0x208080));
    pp((x + 0x6D8) << 4 | (s64)PAL((y + 0x700), PAL_Y(y + 0x700)) << 20);
    pp((x + 0x728) << 4 | (s64)PAL((y + 0x720), PAL_Y(y + 0x720)) << 20);
    spkCloseGiftag();
    d1cSend(spkDmaKick());
    if (a) {
        return 0;
    }
    if (shPadGetTrigger(0, 0x0010000000000000)) {
        x = D_011F3300->menu_yesno;
        SeCall(0x2712, 1.0f, 0);
        D_011F3300->menu_yesno = 0;
        return x;
    }
    if (shPadGetTrigger(0, 0x0020000000000000)) {
        SeCall(0x2713, 1.0f, 0);
        D_011F3300->menu_yesno = 0;
        return 2;
    }
    return 0;
}
