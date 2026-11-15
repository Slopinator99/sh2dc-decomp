/* EntryRecord_Time_Count (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
f32 Sequence_Different_Time_Get();

/* The original reads its a0 argument after the call: mwcc knew the same-file callee leaves a0 alone. */
void EntryRecord_Time_Count(void *rec) {
    Sequence_Different_Time_Get();
    asm {
        .word 0xC4810010 /* lwc1 f1, 0x10(a0) */
        .word 0x46000800 /* add.s f0, f1, f0 */
        .word 0xE4800010 /* swc1 f0, 0x10(a0) */
    }
}
