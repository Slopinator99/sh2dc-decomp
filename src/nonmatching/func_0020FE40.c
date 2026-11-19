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
s32 func_00144AD0();
M2C_UNK func_00144D60();
s32 func_00146C30();
M2C_UNK func_00147290();
f32 func_00206960();
M2C_UNK func_0020FFB0();
M2C_UNK func_00213AF0();
extern M2C_UNK D_003745B0;

void func_0020FE40(s8 *arg0) {
    f32 temp_f1;
    s8 temp_a0;
    s8 temp_v1;

    func_00144D60(0);
    temp_v1 = M2C_FIELD(arg0, s8 *, 2);
    switch (temp_v1) {
    case 0:
        func_0020FFB0(arg0);
        break;
    case 4:
        temp_a0 = M2C_FIELD(arg0, s8 *, 3);
        if (*(s32 *)((s8 *)&D_003745B0 + temp_a0) >= M2C_FIELD(arg0, s8 *, 0xC1)) {
            M2C_FIELD(arg0, s8 *, 0xC2) = temp_a0;
        }
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        break;
    }
    if (func_00146C30(arg0) <= 0) {
        if (func_00144AD0() < 2) {
            M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50) + (0.2f * (200.0f * func_00206960()));
        } else {
            M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50) + (0.5f * (200.0f * func_00206960()));
        }
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x54);
        if (!(M2C_FIELD(arg0, f32 *, 0x50) <= temp_f1)) {
            M2C_FIELD(arg0, f32 *, 0x50) = temp_f1;
        }
    }
    func_00213AF0(arg0);
    func_00147290(arg0);
}
