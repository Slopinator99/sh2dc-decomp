/* CFLAGS: -O2,p */
#pragma opt_common_subs on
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
extern s32 D_010F13C0;
extern s32 D_010F13C8;
extern s32 D_010F13D0;
extern s32 D_010F13D4;
extern s8 D_010F1410[];
extern s8 D_010F1430[];
extern s32 D_010F1584;
extern s32 D_010F1588[];
extern s32 D_010F15E8[];

void func_00197AA0(void) {
    s32 var_a1;
    s32 var_a1_2;

    var_a1 = 0;
    while (var_a1 < 0x18) {
        D_010F1430[var_a1] = D_010F1588[var_a1];
        var_a1 += 1;
    }
    var_a1_2 = 0;
    while (var_a1_2 < 0x18) {
        D_010F1410[var_a1_2] = D_010F15E8[var_a1_2];
        var_a1_2 += 1;
    }
    if (D_010F13C0 <= 0) {
        D_010F13C8 = D_010F1584 & 0xF;
        D_010F13D0 = (D_010F1584 & 0xF0) >> 4;
        D_010F13D4 = (D_010F1584 & 0xF00) >> 8;
    }
}
