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
s32 func_0019BD50();
s32 func_0019BDF0();
s32 func_001DAA30();
M2C_UNK func_002872C0();
M2C_UNK func_00287520();
extern s32 D_010F18E0;
typedef struct { s32 id; s32 pad; s32 flags; s8 pad2[0x24]; } S30;
typedef struct { s32 id; s8 pad[0x3C]; } S40;
extern S30 D_010F18F0[];
extern S40 D_010F1A70[];

void func_0019A640(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;

    var_s2 = arg0;
    if ((func_001DAA30(1) == 0) && (var_s2 != 0)) {
        if (var_s2 < 0x9C40) {
            func_002872C0(var_s2);
            for (var_s0 = 0; var_s0 < 4; var_s0++) {
                if (var_s2 == D_010F1A70[var_s0].id) {
                    break;
                }
            }
            if (var_s0 != 4) {
                D_010F1A70[var_s0].id = 0;
            }
            var_s2 = func_0019BD50(var_s2);
            if (var_s2 == 0) {
                return;
            }
        } else {
            temp_v0 = func_0019BDF0(var_s2);
            if (temp_v0 != 0) {
                func_002872C0(temp_v0);
            }
        }
        for (var_s0 = 0; var_s0 < 8; var_s0++) {
            if (var_s2 == D_010F18F0[var_s0].id) {
                func_00287520(var_s0);
                D_010F18F0[var_s0].id = 0;
                if ((D_010F18F0[var_s0].flags & 3) == 1) {
                    D_010F18E0 -= 1;
                }
            }
        }
    }
}
