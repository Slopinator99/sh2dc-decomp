/* CFLAGS: -O1,p */
#pragma fast_fptosi on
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
s32 func_001451B0();
s32 func_00145790();
s32 func_00145A10();
f32 func_00145B00();
f32 func_001461D0(f32, f32);
f32 func_00146200(void *, s32, f32);
M2C_UNK func_001610A0();
s32 func_00161290();
s32 func_001614A0();
M2C_UNK func_00161570();
M2C_UNK func_00161920();
f32 func_00161990();
M2C_UNK func_001620D0();
extern s32 D_0058B2DC;

void func_0015F700(s8 *arg0) {
    f32 temp_f20;
    s32 temp_v0;
    s32 temp_v1;
    s8 *temp_v1_2;

    if ((func_001451B0() == 0) || (func_001614A0(arg0) == 0)) {
        temp_v1 = M2C_FIELD(arg0, s8 *, 3);
        if (temp_v1 == 0) {
            func_00161570(arg0, 1);
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        } else if ((temp_v1 == 2) && (M2C_FIELD(arg0, s32 *, 0x14) == -1)) {
            func_00161570(arg0, 1);
            M2C_FIELD(arg0, s8 *, 3) = 1;
        }
        if ((func_00145790() != 0) && (M2C_FIELD(arg0, f32 *, 0x9C) < 1000.0f)) {
            M2C_FIELD(arg0, s8 *, 2) = 1;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x28) = func_00145B00(arg0);
        M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34);
        func_001610A0(arg0);
        if (M2C_FIELD(arg0, s8 *, 3) != 2) {
            temp_v1_2 = M2C_FIELD(arg0, s8 **, 0x20);
            temp_f20 = func_00146200(temp_v1_2 + 0x20, func_00145A10(arg0), M2C_FIELD(temp_v1_2, f32 *, 0x34));
            M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * func_00161990(arg0) * temp_f20));
            temp_v0 = func_00161290(arg0);
            if (temp_v0 == 2) {
                M2C_FIELD(arg0, s8 *, 2) = 4;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else if ((temp_v0 == 0) && (M2C_FIELD(arg0, s8 *, 4) == 0) && (!(M2C_FIELD(arg0, f32 *, 0x9C) <= 2500.0f) || (D_0058B2DC & 1))) {
                M2C_FIELD(arg0, s8 *, 2) = 0;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else if (!(func_001461D0(M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x24)) <= 1.5707964f)) {
                func_00161570(arg0, 0x1E);
                M2C_FIELD(arg0, s8 *, 3) = 2;
            }
        }
        func_00161920(arg0);
        func_001620D0(arg0);
    }
}
