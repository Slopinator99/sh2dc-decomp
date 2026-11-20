/* CFLAGS: -O2,p */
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
extern f32 D_1144FB0[];
extern f32 D_2D6B38[];
void func_17C350(float);
void func_17C360(float);
int func_1BDA30(void);
extern f32 D_01F27440[];
extern f32 D_01F27444[];

void func_01F26DE0(void) {
    if (func_1BDA30() == 0x4D) {
        if (D_1144FB0[0] < 1350.0f) {
            D_2D6B38[0] = 20000.0f;
            func_17C350(20000.0f);
        } else {
            D_2D6B38[0] = 35000.0f;
            func_17C350(30000.0f);
        }
    } else if (func_1BDA30() != 0x4C) {
        if (func_1BDA30() == 0) {
            D_2D6B38[0] = 7500.0f;
            func_17C350(5500.0f);
        } else if (func_1BDA30() == 0x61) {
            D_2D6B38[0] = D_01F27444[0];
            func_17C350(D_01F27444[0]);
            func_17C360(D_01F27440[0]);
        }
    }
}
