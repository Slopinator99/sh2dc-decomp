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
void ktVif1Ot2Init();
void sh2gfw_Init_CharacterOT();
extern int D_004BFF00;
extern s32 D_0046FE88;
extern M2C_UNK D_0046FF00;
extern M2C_UNK D_004BFF10;

void sh2gfw_Init_CharacterOT(void) {
    s8 *temp_a0;

    D_004BFF00 = (int)(&D_004BFF10 + (D_0046FE88 * 0x840));
    ktVif1Ot2Init(D_004BFF00 + 0x800, 6, D_004BFF00, 6, M2C_ERROR(/* Read from unset register $a4 */));
    temp_a0 = (signed char *)(&D_0046FF00 + (D_0046FE88 * 0x28000));
    M2C_FIELD(D_004BFF00, s8 **, 0x824) = temp_a0;
    M2C_FIELD(D_004BFF00, s8 **, 0x820) = temp_a0;
    M2C_FIELD(D_004BFF00, s8 **, 0x828) = M2C_FIELD(D_004BFF00, s8 **, 0x820) + 0x28000;
    M2C_FIELD(D_004BFF00, s32 *, 0x82C) = 0;
    M2C_FIELD(D_004BFF00, s32 *, 0x830) = 0;
    M2C_FIELD(D_004BFF00, s32 *, 0x834) = 0;
    D_0046FE88 ^= 1;
}
