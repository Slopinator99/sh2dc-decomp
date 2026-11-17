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
extern f32 D_01F27E80, D_01F27E88, D_01F27E90, D_01F27E98;
extern f32 D_01F27EA0, D_01F27EA8, D_01F27EB0, D_01F27EB8;
extern f32 D_01F27EC0, D_01F27EC8, D_01F27ED0, D_01F27ED8;
extern f32 D_01F27EE0;
s32 func_1BDA30(void);
f32 func_01F26A10(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F26A40(void) {
    f32 x;

    if (func_1BDA30() == 0x44) {
        x = D_1144FB0;
        if (x < 191.0f) {
            func_1815C0(func_2C1C60(func_01F26A10(D_01F27E98, D_01F27E90, D_01F27E80, D_01F27E88, x)));
        } else if (x < 610.0f && !(x <= 522.0f)) {
            func_1815C0(func_2C1C60(func_01F26A10(D_01F27EB8, D_01F27EB0, D_01F27EA0, D_01F27EA8, x)));
        } else if (x < 931.0f && !(x <= 705.0f)) {
            func_1815C0(func_2C1C60(func_01F26A10(D_01F27ED8, D_01F27ED0, D_01F27EC0, D_01F27EC8, x)));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (func_1BDA30() == 0x43) {
        func_1815C0(func_2C1C60(D_01F27EE0));
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
