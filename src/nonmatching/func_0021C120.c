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
M2C_UNK func_0021C320();
M2C_UNK func_0021C490();
M2C_UNK func_0021C550();
M2C_UNK func_0021C6A0();
s32 func_0021C730();
s32 func_0021C740();
s32 func_0021C770();
s32 func_0021C7A0();
s32 func_0021C7C0();
s32 func_0021C950();
M2C_UNK func_0021D560(s32, s32, f32);

void func_0021C120(void) {
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u32 var_s0;

    var_s0 = 0;
    while (var_s0 < 0x14) {
        temp_v0 = func_0021C950(var_s0);
        if (func_0021C730(temp_v0) != 0) {
            temp_s2 = func_0021C7C0(temp_v0);
            temp_v0_2 = func_0021C7A0(temp_v0);
            if ((temp_v0_2 != 0) && (temp_v0_2 != 3) && (temp_v0_2 != 1)) {
                if (temp_v0_2 != 2) {

                } else {
                    temp_v0_3 = func_0021C770(temp_v0);
                    switch (temp_v0_3) {
                    case 0:
                        func_0021C320(temp_v0);
                        break;
                    case 1:
                        func_0021C490(temp_v0);
                        break;
                    case 2:
                        func_0021C550(temp_v0);
                        break;
                    case 3:
                        func_0021C6A0(temp_v0);
                        break;
                    }
                    func_0021D560(temp_s2, 2, 0);
                    if (func_0021C740(temp_v0) != 0) {
                        temp_v0_4 = func_0021C770(temp_v0);
                        switch (temp_v0_4) {
                        case 1:
                        case 0:
                            func_0021D560(temp_s2, 1, 0);
                            break;
                        case 3:
                        case 2:
                            func_0021D560(temp_s2, 6, 0);
                            func_0021D560(temp_s2, 3, 0);
                            break;
                        }
                    }
                    asm { nop }
                }
            }
        }
        var_s0 += 1;
    }
}
