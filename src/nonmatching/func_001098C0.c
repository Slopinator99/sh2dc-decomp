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
M2C_UNK func_00109030();
M2C_UNK func_001092D0(void *, void *, void *, void *);
M2C_UNK func_00109670();
M2C_UNK func_00135110();
extern s32 D_003FF980;
extern M2C_UNK D_003FFA40;
extern f32 D_003FFA54;
extern f32 D_003FFA64;
extern M2C_UNK D_003FFA70;
extern u8 D_003FFCB7;
extern u8 D_003FFCBA;
extern M2C_UNK func_00109020;

void func_001098C0(s8 *arg0) {
    s32 sp88;
    s32 sp8C;
    u8 sp20[0x30] __attribute__((aligned(16)));
    u8 sp50[0x38] __attribute__((aligned(16)));

    sp88 = 0;
    sp8C = 0;
    if (((D_003FFCBA == 0) || ((D_003FFCBA & 0xFF) == 3)) && (D_003FFCB7 == 0)) {
        func_00109030(arg0);
    }
    func_001092D0(sp20, sp50, &sp88, &sp8C);
    func_00109670();
    if (D_003FFCB7 < 2) {
        if (D_003FF980 == 1) {
            func_00135110(&D_003FFA40, &D_003FFA70, arg0, &func_00109020);
        } else {
            func_00135110(&D_003FFA40, &D_003FFA70, arg0, NULL);
        }
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.5f * (D_003FFA54 + D_003FFA64);
    M2C_FIELD(arg0, f32 *, 0xA4) = -830.0f + M2C_FIELD(arg0, f32 *, 0x24);
}
