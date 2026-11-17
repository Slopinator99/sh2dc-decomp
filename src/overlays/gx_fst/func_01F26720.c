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

int func_198B10(int sd_no, float volume, float* pos, int status);
extern f32 D_01F27D10;

static inline void se(s32 id, f32 v, void *p, s32 n) {
    func_198B10(id, v, p, n);
}
f32 func_1757A0(void);

void func_01F26720(void) {
    void *p;

    if (!((*(volatile u32 *)0x011377FC >> 10) & 1)) {
        func_198B10(0x2742, 0.0f, 0, 8);
        *(f32 *)0x01F28118 = func_1757A0();
        *(f32 *)0x01F28120 = func_1757A0();
        *(s32 *)0x01F28128 = 0;
    }
    if (((*(volatile u32 *)0x011377B0 >> 12) & 1) && !((*(volatile u32 *)0x011377B4 >> 6) & 1) &&
        !((*(volatile u32 *)0x011377FC >> 10) & 1)) {
        func_198B10(0x4268, 1.0f, &D_01F27D10, 8);
    }
}
