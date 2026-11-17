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

s32 func_1B8E10(void);
f32 func_1757A0(void);
f32 func_1751B0(f32);
s32 func_2215F0();
void func_1C6B10();
extern f32 D_1F27F20[];
extern s32 D_3D31F0;
extern s32 D_3D31E8;

void func_01F261B0(void) {
    s32 v;
    s32 i;

    v = func_1B8E10();
    if (v == 0x8A) {
        for (i = 0; i < 24; i++) {
            D_1F27F20[i] = func_1751B0(3.1415927f * (2.0f * func_1757A0()));
        }
    } else if (v == 0x79 && !((*(volatile u32 *)0x011377D8 >> 12) & 1)) {
        *(s32 *)0x01F27F00 = func_2215F0(&D_3D31F0, 0x200);
        *(s32 *)0x01F27F08 = func_2215F0(&D_3D31E8, 0x200);
        *(volatile u32 *)0x011377FC &= ~0x02000000;
        func_1C6B10(0, -1);
    }
}
