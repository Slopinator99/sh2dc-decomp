/* NON_MATCHING: identical except the 0x01144FB0 compare value lands in f16 in the original, f1 here. */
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

void func_181740(void);
s32 func_1BDA30(void);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);
f32 func_01F26890(f32, f32, f32, f32);
extern f32 D_01F279B0;
extern f32 D_01F279B8;
extern f32 D_01F279C0;

void func_01F268C0(void) {
    func_181740();
    if (func_1BDA30() == 0x57) {
        if (*(f32 *)0x01144FB0 < 340.0f) {
            func_1815C0(func_2C1C60(D_01F279B0));
        } else {
            func_1815C0(func_2C1C60(func_01F26890(0.0f, D_01F279B0, D_01F279B8, D_01F279C0)));
        }
    } else if (*(s32 *)0x0064F9B0 == 2) {
        func_1816A0();
    }
}
