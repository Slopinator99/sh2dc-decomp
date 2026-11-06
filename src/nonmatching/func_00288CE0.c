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
M2C_UNK func_001C6B10();
M2C_UNK func_00288B40();
M2C_UNK func_00288BD0();
M2C_UNK func_002890C0();
extern s32 D_003A8584;
extern s8 *D_003A8588;
extern s8 *D_003A858C;
extern s8 *D_003A8590;
extern s8 *D_003A8594;
extern s8 *D_003A8598;
extern s8 D_013CAA80[];

void func_00288CE0(void) {
    s32 st;

    st = D_003A8584;
    if (st == 2 || st == 3) {
        func_002890C0(0);
    }
    if (D_003A8584 == 0) {
        D_003A8584 = 1;
        func_001C6B10(0, -1);
        func_00288B40();
        func_00288BD0(0);
        D_003A8588 = D_013CAA80;
        D_003A858C = D_013CAA80 + 0x1F5400;
        D_003A8590 = D_013CAA80 + 0x3D5400;
        D_003A8594 = D_013CAA80 + 0x455400;
        D_003A8598 = D_013CAA80 + 0x52EC00;
    }
}
