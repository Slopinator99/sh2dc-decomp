/* FilesGetBgBlock (src/FilesList/fileslist_bg.c, beta debug symbols, exact) */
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

typedef struct {
    s32 *data;
    s32 *count;
} BgBlock;
extern BgBlock *D_0036B930[];
extern s32 D_0036B978;

s32 func_001E9930(s32 arg0, s32 arg1) {
    s32 n;
    s32 i;
    BgBlock *b;
    s32 cnt;

    n = D_0036B978;
    i = arg0 & 0xFF;
    if ((i <= 0) || (n <= i)) {
        return 0;
    }
    b = D_0036B930[i];
    cnt = *b->count;
    if ((arg1 < 0) || (cnt <= arg1)) {
        return 0;
    }
    return b->data[arg1];
}
