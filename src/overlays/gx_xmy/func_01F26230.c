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
void func_21F810();
s32 func_2215F0();
void func_1BDA40(s32, s32, s32, f32);
extern s32 D_01F271F0;
extern s32 D_3D4080;
extern s32 D_3D4098;

void func_01F26230(void) {
    s32 v;
    u32 f;

    v = func_1B8E10();
    if (v == 0xCD && !((*(volatile u32 *)0x01137808 >> 7) & 1)) {
        func_21F810(&D_01F271F0, 0);
        if (!((*(volatile u32 *)0x01137800 >> 31) & 1)) {
            *(s32 *)0x01F27298 = func_2215F0(&D_3D4080, 0x200);
        }
        *(s32 *)0x01F27290 = func_2215F0(&D_3D4098, 0x200);
    } else if (v == 0xC7) {
        func_1BDA40(0, 0, 0, 0.0f);
    }
    f = *(volatile u32 *)0x01137808;
    if ((f >> 7) & 1) {
        *(volatile u32 *)0x01137808 = f & ~0x40;
    }
}
