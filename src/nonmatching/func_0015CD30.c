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
void func_00145510(void *, float, float, float, float);
s32 func_00145A10();
f32 func_00146200();
M2C_UNK func_00146BD0();
M2C_UNK func_00147170(void *, f32);
M2C_UNK func_001486C0();
s32 func_0015E0F0();
M2C_UNK func_0015E120();
M2C_UNK func_0015E480();
f32 func_0015E4F0();
f32 func_0015E6F0();

void func_0015CD30(s8 *arg0) {
    f32 var_f1;
    s32 temp_v0;
    s8 temp_v0_2;

    if (func_001451B0() != 0) {
        func_00145510(arg0, 1.5e+02f, 8e+02f, 7.5e+02f, 7.5e+02f);
        M2C_FIELD(arg0, s8 *, 2) = 4;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    temp_v0 = func_0015E0F0(arg0);
    if (temp_v0 >= 3) {
        M2C_FIELD(arg0, s8 *, 2) = 3;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    temp_v0_2 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_v0_2) {
    case 0:
        func_0015E120(arg0, 1);
        func_00146BD0(arg0, 0x12C);
        M2C_FIELD(arg0, f32 *, 0xC4) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xC0) = 1.0f;
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        
    case 1:
        func_001486C0(arg0, func_00145A10(arg0), (s8 *)(M2C_FIELD(arg0, s8 **, 0x20) + 0x20));
        M2C_FIELD(arg0, f32 *, 0xC4) = func_00146200(M2C_FIELD(arg0, s8 **, 0x20) + 0x20, func_00145A10(arg0), (s32)(M2C_FIELD(arg0, f32 *, 0x24)));
        break;
    }
    if (M2C_FIELD(arg0, s8 *, 9) == 1) {
        var_f1 = M2C_FIELD(arg0, f32 *, 0xC4) - M2C_FIELD(arg0, f32 *, 0xC0);
        if (var_f1 < -0.01f) {
            var_f1 = -0.01f;
        }
        if (!(var_f1 <= 0.01f)) {
            var_f1 = 0.01f;
        }
        M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0xC0) + var_f1;
        M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * M2C_FIELD(arg0, f32 *, 0xC0) * func_0015E4F0(arg0)));
    }
    func_00147170(arg0 + 0x24, func_0015E6F0());
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x24);
    func_0015E480(arg0);
}
