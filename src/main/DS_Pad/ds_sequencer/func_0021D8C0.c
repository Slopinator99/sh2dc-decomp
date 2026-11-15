/* DSR_Sequencer_Initialize (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
M2C_UNK EntryRecordTable_All_Initialize();
M2C_UNK TotalActuaterLV_Initialize();
M2C_UNK DSR_MUD_Initialize();

void DSR_Sequencer_Initialize(void) {
    DSR_MUD_Initialize();
    EntryRecordTable_All_Initialize();
    TotalActuaterLV_Initialize(0, 0);
    TotalActuaterLV_Initialize(0, 1);
    /* (1, 0): the original reuses a1 == 1 from the previous call (same-file callee) */
    asm {
        .word 0x70A02628
        .word 0x70002E28
        jal TotalActuaterLV_Initialize
    }
    TotalActuaterLV_Initialize(1, 1);
}
