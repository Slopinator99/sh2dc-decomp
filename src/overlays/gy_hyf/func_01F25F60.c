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
void func_1C6B10();
extern s32 D_01F26AD0;
extern s32 D_3D30E8;
extern s32 D_01F26A80;
extern s32 D_3D30C0;

void func_01F25F60(void) {
    switch (func_1B8E10()) {
    case 0x35:
        if (!((*(volatile u32 *)0x011377C4 >> 10) & 1)) {
            if ((*(volatile u32 *)0x011377B0 >> 15) & 1) {
                func_21F810(&D_01F26AD0, 0);
                *(s32 *)0x01F26B80 = func_2215F0(&D_3D30E8, 0x200);
            } else {
                func_21F810(&D_01F26A80, 0);
                *(s32 *)0x01F26B80 = func_2215F0(&D_3D30C0, 0x200);
            }
            func_1C6B10(0, -1);
        }
        break;
    }
}
