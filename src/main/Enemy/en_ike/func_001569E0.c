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
s32 func_001451B0();
void func_00148680(void *, f32);
M2C_UNK func_00157B00();
M2C_UNK func_00157EF0();
M2C_UNK func_00157FF0();
f32 func_00175440(f32);
s32 func_00175770();
f32 func_00206960();

void func_001569E0(s8 *arg0) {
    f32 var_f20;
    f32 c;
    s32 k;
    s32 s;
    s8 temp_v1;
    s32 var_s0;
    s8 *sc;

    if (func_001451B0() != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 9;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_00157EF0(arg0, 1);
        sc = M2C_FIELD(arg0, s8 **, 0x20);
        func_00148680(arg0 + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        M2C_FIELD(arg0, s8 *, 0xDC) = (func_00175770() >> 0xA) & 1;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    var_s0 = M2C_FIELD(arg0, s8 *, 0xDC);
    if (!(M2C_FIELD(arg0, s8 *, 3) & 1)) {
        var_s0 ^= 1;
    }
    var_f20 = M2C_FIELD(arg0, f32 *, 0xD0) + (3.1415927f * func_00206960());
    M2C_FIELD(arg0, f32 *, 0xD0) = var_f20;
    temp_v1 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_v1) {
    case 1:
    case 4:
        if (!(var_f20 <= (c = 1.5707964f))) {
            M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(arg0, f32 *, 0xD0) - c;
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            s = M2C_FIELD(arg0, s8 *, 3);
            if (s == (k = 2)) {
                func_00157FF0(arg0);
            } else {
                var_f20 = 0.0f;
                M2C_FIELD(arg0, s8 *, 2) = k;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            }
        }
        var_f20 = 0.17453292f * func_00175440(2.0f * var_f20);
        break;
    case 2:
    case 3:
        if (!(var_f20 <= (c = 3.1415927f))) {
            M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(arg0, f32 *, 0xD0) - c;
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            if (M2C_FIELD(arg0, s8 *, 3) == 3) {
                func_00157FF0(arg0);
            }
        }
        var_f20 = 0.6981317f * func_00175440(var_f20);
        break;
    }
    if (var_s0 != 0) {
        var_f20 = -var_f20;
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x30) = var_f20;
    M2C_FIELD(arg0, f32 *, 0x74) = var_f20;
    func_00157B00(arg0);
}
