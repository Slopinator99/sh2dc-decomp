/* CFLAGS: -O1,p */
/* EventPositionSet (src/Event/event.c, beta debug symbols, gap) */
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
f32 func_001B1F40();
f32 func_001B1FA0();

void func_001B2230(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0) = func_001B1FA0(arg1);
    M2C_FIELD(arg0, f32 *, 4) = func_001B1F40(arg1 + 4);
    M2C_FIELD(arg0, f32 *, 8) = func_001B1FA0(arg1 + 6);
    switch (arg2) {
    case 1:
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0) + (func_001B1F40(arg1 + 0xA) / 2.0f);
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0) - (func_001B1F40(arg1 + 0xA) / 2.0f);
        break;
    case 3:
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) - (func_001B1F40(arg1 + 0xA) / 2.0f);
        break;
    case 4:
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) + (func_001B1F40(arg1 + 0xA) / 2.0f);
        break;
    case 5:
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0) + (func_001B1F40(arg1 + 0xA) / 2.0f);
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) + (func_001B1F40(arg1 + 0xC) / 2.0f);
        break;
    }
    if (!(M2C_FIELD(arg0, f32 *, 4) <= 45000.0f)) {
        M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    }
}
