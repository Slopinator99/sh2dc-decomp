/* CFLAGS: -O2,p */
#pragma opt_common_subs on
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
M2C_UNK func_00135110();
M2C_UNK func_0020CE70();
M2C_UNK func_0020D060();
M2C_UNK func_0020D110();
M2C_UNK func_0020DAC0();
extern s32 D_011C1B90;
extern M2C_UNK D_011C1BD0;
extern f32 D_011C1BE4;
extern f32 D_011C1BF4;
extern M2C_UNK D_011C1C00;
extern M2C_UNK func_0020D100;

void func_0020D310(s8 *arg0) {
    u8 sp20[0x30] __attribute__((aligned(16)));
    u8 sp50[0x30] __attribute__((aligned(16)));
    struct { M2C_UNK f80; u8 p84[48]; f32 fB4; u8 pB8[0x10]; } sp80_s;
    u8 spC8[0x4] __attribute__((aligned(4)));
    u8 spCC[0x4] __attribute__((aligned(4)));

    func_0020D110();
    func_0020CE70(sp20, sp50, spC8, spCC);
    func_0020D060(sp20, sp50, spC8, spCC);
    if (D_011C1B90 == 1) {
        func_00135110(&D_011C1BD0, &D_011C1C00, arg0, &func_0020D100);
    } else {
        func_00135110(&D_011C1BD0, &D_011C1C00, arg0, NULL);
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.5f * (D_011C1BE4 + D_011C1BF4);
    func_0020DAC0(&sp80_s.f80, 9);
    M2C_FIELD(arg0, f32 *, 0xA4) = sp80_s.fB4;
}
