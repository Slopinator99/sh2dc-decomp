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
void func_001F0D00(int type, float time);
int func_001F0F30();
float func_00206960(void);
int func_002330B0();
extern char * D_011F3300;
extern int D_011F3310;

s32 func_002330B0(void) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s8 temp_v1;

    temp_f1 = M2C_FIELD(D_011F3300, f32 *, 0x2B510);
    if (temp_f1 < 0.0f) {
        temp_f1_2 = M2C_FIELD(D_011F3300, f32 *, 0x2B510) + (5.0f * func_00206960());
        M2C_FIELD(D_011F3300, f32 *, 0x2B510) = temp_f1_2;
        if (!(temp_f1_2 <= 0.0f)) {
            M2C_FIELD(D_011F3300, f32 *, 0x2B510) = 0.0f;
        }
    } else if (!(temp_f1 <= 0.0f)) {
        temp_f1_3 = M2C_FIELD(D_011F3300, f32 *, 0x2B510) - (5.0f * func_00206960());
        M2C_FIELD(D_011F3300, f32 *, 0x2B510) = temp_f1_3;
        if (temp_f1_3 < 0.0f) {
            M2C_FIELD(D_011F3300, f32 *, 0x2B510) = 0.0f;
        }
    }
    if (D_011F3310 & 0x400) {
        M2C_FIELD(D_011F3300, f32 *, 0x2B514) = M2C_FIELD(D_011F3300, f32 *, 0x2B514) + (2.0f * func_00206960());
    } else {
        M2C_FIELD(D_011F3300, f32 *, 0x2B514) = M2C_FIELD(D_011F3300, f32 *, 0x2B514) + func_00206960();
    }
    temp_f0 = M2C_FIELD(D_011F3300, f32 *, 0x2B514);
    if (!(temp_f0 <= 1.0f)) {
        if (D_011F3310 & 0x200) {
            M2C_FIELD(D_011F3300, f32 *, 0x2B514) = 1.0f;
        } else {
            M2C_FIELD(D_011F3300, f32 *, 0x2B514) = temp_f0 - 1.0f;
        }
    }
    temp_v1 = M2C_FIELD(D_011F3300, s8 *, 0x2B507);
    if (temp_v1 == -2) {
        if ((func_001F0F30() != 0) && !(D_011F3310 & 0x10000)) {
            return 1;
        }
        goto block_22;
    }
    if (temp_v1 < 0) {
        D_011F3310 &= ~8;
        if (M2C_FIELD(D_011F3300, s8 *, 0x2B507) == -3) {
            func_001F0D00(1, 3.0f);
        } else {
            func_001F0D00(2, 2.0f);
            if (M2C_FIELD(D_011F3300, s8 *, 0x2B507) == -1) {
                M2C_FIELD(D_011F3300, s8 *, 0x2B507) = -2;
            }
        }
    }
block_22:
    return 0;
}
