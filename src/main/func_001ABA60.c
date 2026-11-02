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
s32 func_001AEAB0();
extern s32 D_0113685C;
extern s32 D_01136860;
extern s32 D_01136864;
extern s32 D_01136868;

s32 func_001ABA60(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 & 0xFFFF;
    if ((D_01136864 + D_0113685C + func_001AEAB0(temp_s0)) >= 0x19000) {
        return 1;
    }
    return (D_01136868 + D_01136860 + func_001AEAB0(temp_s0) + 0x120) >= 0x2800;
}
