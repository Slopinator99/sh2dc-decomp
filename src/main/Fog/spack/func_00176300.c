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
M2C_UNK func_002984B8();
extern s8 *D_0064D810;
extern s8 *D_0064D820;
extern s64 D_0064D828;

void func_00176300(s32 arg0) {
    struct { s64 f20; s64 f28; } sp20_s;
    s8 *temp_s0;

    temp_s0 = D_0064D810;
    D_0064D820 = temp_s0;
    func_002984B8(&sp20_s.f20, arg0, 0x10);
    M2C_FIELD(temp_s0, s64 *, 0) = sp20_s.f20;
    M2C_FIELD(temp_s0, s64 *, 8) = sp20_s.f28;
    D_0064D810 = temp_s0 + 0x10;
    D_0064D828 = sp20_s.f20;
}
