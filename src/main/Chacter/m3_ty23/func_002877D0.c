/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x10]; s16 unk10; s16 p12; s32 unk14; s8 p18[0xC]; f32 unk24; s8 p28[0x7C]; f32 unkA4, unkA8; s8 pAC[0xC4]; s32 unk170; s8 p174[0x70]; void *unk1E4; } S;
static s32 func_002877D0(S *s) { return 0; }
void func_0011FF80(S *, s32);
s32 func_002C1DF0(f32);
void func_00103F90(S *, s32);
s32 func_00144810(s16);
void *func_001445C0(s32);
void func_00144620(void *, S *);
void func_002877E0(S *s) {
    void *dp;
    switch (s->unk14) {
    case 0:
        if (s->unk170 & 0x400) {
            func_002877D0(s);
            func_0011FF80(s, 1);
            func_00103F90(s, func_002C1DF0(1.0f));
            dp = func_001445C0(func_00144810(s->unk10));
            s->unk1E4 = dp;
            func_00144620(dp, s);
            s->unkA4 = s->unkA8 = s->unk24 - 50.0f;
            s->unk14++;
        }
        break;
    case 1:
        break;
    }
}
