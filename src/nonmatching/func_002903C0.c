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
M2C_UNK func_00195990();
M2C_UNK func_001959E0();
M2C_UNK func_00290FB0();
extern M2C_UNK D_002D4AA0;
extern s32 D_01F1CCA8;
extern s32 D_01F1CCB8;

void func_002903C0(void) {
    s32 temp_a0;
    s32 var_v1;

    if (D_01F1CCA8 != 0) {
        if (D_01F1CCB8 >= 0x1E) {
            temp_a0 = D_01F1CCB8 + 1;
            var_v1 = temp_a0 & 0x1F;
            if ((temp_a0 < 0) && (var_v1 != 0)) {
                var_v1 -= 0x20;
            }
            if (var_v1 == 0) {
                func_00195990(&D_002D4AA0);
                func_00290FB0();
                func_001959E0(&D_002D4AA0);
            }
        }
        D_01F1CCB8 += 1;
    } else {
        D_01F1CCB8 = 0;
    }
    D_01F1CCA8 = 0;
}
