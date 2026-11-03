/* shTSKSetTaskPrev (src/taskman/shtskman.c, beta debug symbols, exact) */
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
extern s32 D_010F6BE0;
extern void *D_010F6BE8;

void *shTSKSetTaskPrev(void *arg0, s32 arg1) {
    void *temp_a3;
    void *temp_v0;

    if (D_010F6BE0 != 0) {
        temp_v0 = D_010F6BE8;
        temp_a3 = M2C_FIELD(arg0, void **, 8);
        D_010F6BE8 = M2C_FIELD(temp_v0, void **, 4);
        D_010F6BE0 -= 1;
        M2C_FIELD(temp_v0, void **, 8) = temp_a3;
        M2C_FIELD(temp_v0, void **, 4) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, void **, 8) = temp_v0;
        M2C_FIELD(temp_a3, void **, 4) = temp_v0;
        return temp_v0;
    }
    return NULL;
}
