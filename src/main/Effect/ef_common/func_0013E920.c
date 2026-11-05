/* EFCTInit (src/Effect/ef_common.c, beta debug symbols, exact) */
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
M2C_UNK EFCTInitEffectTask();
M2C_UNK EfctInitHeap();
M2C_UNK shEfctPkInit();
M2C_UNK shTSKInitTaskList();
extern M2C_UNK D_004D8EE0;
extern M2C_UNK D_00558EE0;
extern M2C_UNK D_00568EE0;

void EFCTInit(void) {
    shTSKInitTaskList(&D_00568EE0, 0x20000);
    if (&D_004D8EE0 != NULL) {
        EfctInitHeap(&D_004D8EE0, 0x80000);
    }
    if (&D_00558EE0 != NULL) {
        shEfctPkInit(&D_00558EE0);
    }
    EFCTInitEffectTask();
}
