/* Node_Current_Search (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
s32 func_0021D380();

/* r = -1; n = func_0021D380(); if (n > 0) r = n - 1; return r;
 * The original keeps r in a3 across the call (mwcc knew the same-file callee leaves a3 alone). */
s32 func_0021D3E0(void) {
    asm { .word 0x2407FFFF } /* li a3, -1 */
    func_0021D380();
    asm {
        .word 0x18400002 /* blez v0, +2 */
        .word 0x00000000
        .word 0x2447FFFF /* addiu a3, v0, -1 */
        .word 0x70E01628 /* move v0, a3 */
    }
}
