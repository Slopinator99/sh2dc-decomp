/* CFLAGS: -O1,p */
#include "types.h"

extern u8 D_01180030[2][32];
extern u8 D_0117FFB0[2][64];
extern u8 D_0117FF30[2][64];
extern u8 D_0117FEB0[2][64];
extern u8 D_0117FDB0[2][64];
extern u8 D_0117FE30[2][64];
extern f32 D_0117FDA0[2];
extern s32 D_0117FD98;
f32 shGetDT(void);
void padGetRawData(u32, s32, u8 *);
void shSysKeyNormalize(u8 *);
void shPadCalcPressure(u8 *, u8 *);
s32 shPadConvertKey(s32);
s32 shPadGetMaxPressure(u8 *, s32);
void shPadUpdateSticks(u8 *);
s32 shPadGetTrigger(s32, s32);
void wrapPrintf(char *, ...);

void shPadSet(void) {
    u32 on;
    s32 pad;
    u32 press;
    u32 release;
    f32 rate;
    f32 r;
    u32 i;
    u8 *raw;
    s32 repeat;
    u64 bit;
    u32 chg;
    s32 any;
    u8 *key;
    s32 off;
    u8 *old;
    f32 *rp;

    rate = shGetDT();
    pad = 0;
    for (; pad < 2; ) {
        raw = D_01180030[pad];
        padGetRawData(pad, 0, raw);
        shSysKeyNormalize(raw);
        off = 64 * pad;
        key = D_0117FFB0[0] + off;
        shPadCalcPressure(key, raw);
        rp = &D_0117FDA0[pad];
        r = *rp;
        chg = 0;
        any = 0;
        i = 0;
        while (i < 64) {
            bit = (u64)1 << i;
            if (bit & 0x3FFF03CF0FFFFF0FULL) {
                on = shPadGetMaxPressure(key, shPadConvertKey(i));
                if (bit & 0x3FFF03CF00000000ULL) {
                    key[i] = on;
                } else {
                    on = key[i];
                }
                old = &(D_0117FF30[0] + off)[i];
                release = *old;
                press = release ? 0 : on;
                if (on) {
                    release = 0;
                }
                repeat = (press || r > 0.8f) ? on : 0;
                if (press || release) {
                    chg = 1;
                }
                if (on) {
                    any = 1;
                }
                *old = on;
                (D_0117FEB0[0] + off)[i] = press;
                (D_0117FDB0[0] + off)[i] = release;
                (off + D_0117FE30[0])[i] = repeat;
            }
            i++;
        }
        if (chg || !any) {
            r = 0.0f;
        } else {
            for (; !(r <= 0.8f); ) {
                r -= 0.1f;
            }
            r += rate;
        }
        *rp = r;
        shPadUpdateSticks(D_0117FF30[0] + off);
        shPadUpdateSticks(D_0117FEB0[0] + off);
        shPadUpdateSticks(off + D_0117FDB0[0]);
        shPadUpdateSticks(off + D_0117FE30[0]);
        pad++;
    }
    if (shPadGetTrigger(D_0117FD98, 8) != 0) {
        D_0117FD98++;
        if (D_0117FD98 > 12) {
            D_0117FD98 = 1;
        }
        wrapPrintf("Contoroler 2 port change : %d\n", D_0117FD98);
    }
}
