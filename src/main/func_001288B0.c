/* LightSetDir (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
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
s32 func_001281A0();
M2C_UNK func_002BDC48();
M2C_UNK func_002BDE38();
extern M2C_UNK D_002D25B0;

void func_001288B0(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = func_001281A0();
    if ((M2C_FIELD(arg1, f32 *, 0) == 0.0f) && (M2C_FIELD(arg1, f32 *, 4) == 0.0f) && (M2C_FIELD(arg1, f32 *, 8) == 0.0f)) {
        func_002BDE38(temp_v0 + 0x40, &D_002D25B0);
        return;
    }
    func_002BDC48(temp_v0 + 0x40, arg1);
}
