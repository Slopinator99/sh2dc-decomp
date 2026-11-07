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
unsigned int func_0021D800(void* pAddress, unsigned int ControllerID, float Ratio);
void func_0027BDE0();
extern int D_003FF780;
extern M2C_UNK D_00375740;
extern M2C_UNK D_003757B0;
extern M2C_UNK D_00375820;
extern M2C_UNK D_00375890;
extern M2C_UNK D_00375900;
extern M2C_UNK D_00375950;
extern M2C_UNK D_003759A0;
extern M2C_UNK D_003759F0;
extern u8 D_003FFC19;

void func_0027BDE0(void) {
    f32 temp_f20;

    temp_f20 = M2C_FIELD(D_003FF780, f32 *, 0x16C);
    switch (D_003FFC19) {
    case 1:
        func_0021D800(&D_00375900, 0, 1.0f);
        break;
    case 2:
        func_0021D800(&D_00375950, 0, 1.0f);
        break;
    case 3:
        func_0021D800(&D_003759A0, 0, 1.0f);
        break;
    case 4:
        func_0021D800(&D_003759F0, 0, 1.0f);
        break;
    }
    D_003FFC19 = 0;
    if (temp_f20 == 0.0f) {
        func_0021D800(&D_00375890, 0, 1.0f);
        return;
    }
    if (temp_f20 <= 20.0f) {
        func_0021D800(&D_00375820, 0, 1.0f);
        return;
    }
    if (temp_f20 <= 35.0f) {
        func_0021D800(&D_003757B0, 0, 1.0f);
        return;
    }
    if (temp_f20 <= 50.0f) {
        func_0021D800(&D_00375740, 0, 1.0f);
    }
}
