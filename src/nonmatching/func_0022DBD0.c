/* CFLAGS: -O2,p */
/* NON_MATCHING: auto_fix score 109 -> 105 (bigoff) */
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
M2C_UNK func_002984B8(s32, void *, s32);
extern s8 *D_011F3300;
extern s32 D_011F3310;
extern M2C_UNK D_011F3330;

s32 func_0022DBD0(void) {
    f32 temp_f1;
    f32 var_f1;
    s8 *temp_a0;
    s8 *temp_a1;
    s8 *temp_a2;

    temp_a0 = D_011F3300 + 0x408;
    temp_a1 = M2C_FIELD(D_011F3300, s8 **, 0x2BA30);
    temp_a2 = temp_a0 + 0x20;
    if ((M2C_FIELD(temp_a1, u8 *, 2) == M2C_FIELD(D_011F3300, u16 *, 0x40C)) && (M2C_FIELD(temp_a1, u16 *, 6) == M2C_FIELD(temp_a2, u16 *, 0xA)) && (M2C_FIELD(temp_a1, u8 *, 3) == M2C_FIELD(temp_a2, u8 *, 0x74)) && (M2C_FIELD(temp_a1, u8 *, 4) == M2C_FIELD(temp_a2, u8 *, 0x75)) && (M2C_FIELD(temp_a1, u8 *, 5) == (M2C_FIELD(temp_a0, u8 *, 0x24) & 0x7F))) {
        temp_f1 = M2C_FIELD(temp_a2, f32 *, 0x14);
        if (M2C_FIELD(temp_a1, f32 *, 0x10) == temp_f1) {
            var_f1 = (M2C_FIELD(temp_a2, f32 *, 0x70) + temp_f1) - M2C_FIELD(temp_a1, f32 *, 0x14);
            if ((M2C_BITWISE(s32, var_f1) & 0x7F800000) < 0x37800000) {
                var_f1 = 0.0f;
            }
            if (var_f1 != 0.0f) {
                goto block_9;
            }
            func_002984B8(0x11F3330, &D_011F3330, 0x1FC0);
            return 0;
        }
    }
block_9:
    ((struct { s8 p[0x2BA64]; s32 v; } *)(D_011F3300))->v = -2;
    D_011F3310 |= 2;
    return 1;
}
