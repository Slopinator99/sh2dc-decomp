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
M2C_UNK func_001075C0();
M2C_UNK func_001075E0();
extern M2C_UNK D_003FF800;
extern s32 D_003FF808;
extern u8 D_003FFC0A;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void func_00203F50(s8 *arg0) {
    switch (D_003FFC0A) {
    case 0:
        if ((D_003FFC94 >= D_003FFC98) && (D_003FF808 == 0)) {
            func_001075C0(&D_003FF800, 0x2000);
            func_001075E0(&D_003FF800, 0x4000);
        }
        break;
    case 1:
        if (((M2C_FIELD(arg0, f32 *, 0xAC) <= 4.0f) || (D_003FFC94 >= D_003FFC98)) && (D_003FF808 == 0)) {
            func_001075C0(&D_003FF800, 0x2000);
            func_001075E0(&D_003FF800, 0x4000);
        }
        break;
    }
}
