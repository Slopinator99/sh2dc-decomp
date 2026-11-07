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
M2C_UNK func_0012A200();
extern s32 D_003FF780;
extern s32 D_003FFC58;
extern s32 D_003FFC5C;
extern s32 D_003FFC60;
extern u8 D_003FFCAC;

void func_00293A70(void) {
    D_003FFC60 = 6;
    switch (D_003FFCAC) {
    case 0:
        D_003FFC5C = 3;
        D_003FFC58 = 7;
        break;
    case 9:
        D_003FFC5C = 4;
        D_003FFC58 = 0;
        break;
    case 10:
        D_003FFC5C = 5;
        D_003FFC58 = 0;
        break;
    }
    func_0012A200(D_003FF780, D_003FFC60, D_003FFC5C, D_003FFC58);
}
