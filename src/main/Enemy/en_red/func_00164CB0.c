/* enREDAnimeSet (src/Enemy/en_red.c, beta debug symbols, fill) */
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
M2C_UNK enAnimeSet();
M2C_UNK enAnimeRestart();
M2C_UNK enREDSetMoveCount();
extern M2C_UNK D_002D3C40;

void enREDAnimeSet(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s8 *, 9)) {
        enAnimeRestart();
        if (arg1 == 2) {
            enREDSetMoveCount(arg0);
        }
        return;
    }
    enAnimeSet(arg0, arg1, *(u16 *)(arg1 * 4 + (u32)&D_002D3C40));
    if (arg1 == 2) {
        enREDSetMoveCount(arg0);
    }
}
