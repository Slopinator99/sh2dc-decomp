/* CFLAGS: -O2,p */
/* CharaDataUseFree (static) and func_00221CE0: the caller keeps $a3 and $t0-$t2 live across the call, which mwcc
 * only does when the callee is a static function defined earlier in the same file. Its other callers are still asm
 * and reach it through the address symbol tools/link.py gives static helpers. */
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
extern s8 D_011F2740[];
extern u32 D_011F32C8;

static void func_00221C60(u32 arg0, s32 arg1) {
    s32 d;
    s32 i;

    if ((arg0 == 0) || (arg0 < D_011F32C8)) {
        return;
    }
    arg0 -= D_011F32C8;
    d = (s32)arg0 / 16;
    arg0 = d >> 9;
    i = 0;
    while (i < (arg1 >> 0xD)) {
        *((s32)arg0 + (D_011F2740 + i)) = 0;
        i++;
        asm { nop }
    }
}

typedef struct {
    u32 addr;
    s32 size;
    s32 used;
} CharaArea;

extern CharaArea D_011F26D0[8];

void func_00175B70(void *p, s32 n);

void func_00221CE0(s32 all) {
    s32 i;

    if (all) {
        for (i = 0; i < 8; i++) {
            if (D_011F26D0[i].addr != 0) {
                func_00221C60(D_011F26D0[i].addr, D_011F26D0[i].size);
            }
        }
        func_00175B70(D_011F26D0, 0x60);
    } else {
        for (i = 0; i < 8; i++) {
            if (D_011F26D0[i].used != 0 && D_011F26D0[i].addr != 0) {
                func_00221C60(D_011F26D0[i].addr, D_011F26D0[i].size);
                D_011F26D0[i].used = 0;
                D_011F26D0[i].addr = 0;
                D_011F26D0[i].size = 0;
            }
        }
    }
}
