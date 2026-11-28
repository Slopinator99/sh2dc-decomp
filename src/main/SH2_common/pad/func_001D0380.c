/* CFLAGS: -O1,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

extern u8 D_01180030[2][32];
extern u8 D_0117FFB0[2][64];
extern u8 D_0117FF30[2][64];
extern u8 D_0117FEB0[2][64];
extern u8 D_0117FDB0[2][64];
extern u8 D_0117FE30[2][64];
extern f32 D_0117FDA0[2];
extern s32 D_0117FD98;
extern char D_003C4A60[];
f32 func_00206960(void);
void func_00192710(u32, s32, u8 *);
void func_001C8E50(u8 *);
void func_001D07B0(u8 *, u8 *);
s32 func_001D09A0(s32);
s32 func_001D0FC0(u8 *, s32);
void func_001D0C20(u8 *);
s32 func_001D1100(s32, s32);
void func_001EA410(char *, ...);

void func_001D0380(void) {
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

    rate = func_00206960();
    pad = 0;
    ;
    ;
    ;
    ;
    ;
    ;
    ;
    ;
    ;
    for (; pad < 2; ) {
        raw = D_01180030[pad];
        func_00192710(pad, 0, raw);
        func_001C8E50(raw);
        off = 64 * pad;
        key = D_0117FFB0[0] + off;
        func_001D07B0(key, raw);
        rp = &D_0117FDA0[pad];
        r = *rp;
        chg = 0;
        any = 0;
        i = 0;
        ;
        ;
        while (i < 64) {
            bit = (u64)1 << i;
            if (bit & 0x3FFF03CF0FFFFF0FULL) {
                on = func_001D0FC0(key, func_001D09A0(i));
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
            ;
            ;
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
        func_001D0C20(D_0117FF30[0] + off);
        func_001D0C20(D_0117FEB0[0] + off);
        func_001D0C20(off + D_0117FDB0[0]);
        func_001D0C20(off + D_0117FE30[0]);
        ;
        ;
        pad++;
        ;
        ;
        ;
        ;
        ;
        ;
        ;
    }
    if (func_001D1100(D_0117FD98, 8) != 0) {
        D_0117FD98++;
        if (D_0117FD98 > 12) {
            D_0117FD98 = 1;
        }
        func_001EA410(D_003C4A60, D_0117FD98);
    }
}
