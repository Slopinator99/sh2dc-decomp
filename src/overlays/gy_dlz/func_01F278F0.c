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

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F28708, D_01F287A0, D_01F28718, D_01F28710, D_01F28720;
s32 func_1BDA30(void);
f32 func_01F278C0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F278F0(void) {
    f32 x;

    if (func_1BDA30() == 0x37) {
        x = D_1144FB0;
        if (!(x <= 195.0f) && x <= 210.0f) {
            func_1815C0(func_2C1C60(func_01F278C0(D_01F28708, D_01F287A0, D_01F28718, D_01F28710, x)));
        } else if (!(x <= 210.0f)) {
            func_1815C0(func_2C1C60(D_01F28720));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
