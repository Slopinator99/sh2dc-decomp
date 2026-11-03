/* upper_release (src/Chacter/m3_play_common.c, beta debug symbols, align) */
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
M2C_UNK func_001075C0();
M2C_UNK func_001075E0();
extern u8 D_003FF7F1;
extern M2C_UNK D_003FF800;
extern s32 D_003FF810;
extern s8 D_003FFCA7;

void func_00204CC0(void) {
    if (D_003FF810 & 2) {
        func_001075C0(&D_003FF800, 1);
        func_001075C0(&D_003FF800, 8);
        func_001075E0(&D_003FF800, 0x08000000);
        D_003FFCA7 = 0;
    }
    D_003FFCA7 = 0;
    if ((D_003FF7F1 == 0x12) || (D_003FF7F1 == 0x13) || (D_003FF7F1 == 0x14) || (D_003FF7F1 == 0x15) || (D_003FF7F1 == 0x17) || (D_003FF7F1 == 0x16)) {
        func_001075E0(&D_003FF800, 0x08000000);
        D_003FFCA7 = 0;
    }
}
