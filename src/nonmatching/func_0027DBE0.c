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
s32 func_001DAA30();
M2C_UNK func_0027E4C0();
M2C_UNK func_00298670();
s32 func_002AFFF0();
extern M2C_UNK D_01221E80;

void func_0027DBE0(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = func_002AFFF0(arg1);
    M2C_FIELD(arg0, s32 *, 0x58) = func_002AFFF0(0x1000);
    func_00298670(&D_01221E80, 0, 0x1000);
    if (func_001DAA30(1) == 0) {
        func_0027E4C0(M2C_FIELD(arg0, s32 *, 0x58), &D_01221E80, 0x1000);
    }
}
