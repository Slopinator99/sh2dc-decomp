/* CFLAGS: -O1,p */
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
extern s8 D_00406880[];
extern s32 *D_0041DF80;
extern s32 D_0041DF84;
void func_00127110(s32 *node) {
    s32 save;
    s32 o;

    if (node == NULL) {
        return;
    }
    o = 0x17700;
    save = *(s32 *)(D_00406880 + o);
    D_0041DF80 = node;
    while (*node != 0) {
        D_0041DF84++;
        node = (s32 *)*node;
    }
    D_0041DF84++;
    *node = save;
}
