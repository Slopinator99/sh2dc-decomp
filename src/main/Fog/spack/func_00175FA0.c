/* CFLAGS: -O2,p */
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
extern s8 *D_0064D804;
extern u64 *D_0064D80C;
extern u64 *D_0064D810;
extern u64 *D_0064D820;
extern u64 D_0064D828;
void func_002984B8(void *, void *, s32);
void func_00175FA0(void *src, s32 size, s32 id) {
    u64 tag[2];
    u64 *p = D_0064D80C;
    s8 *t = D_0064D804;

    *(s32 *)(t + 4) = (u64)p & 0x0FFFFFFFULL;
    *(s32 *)(t + 8) = size;
    t[0xE] = id;
    t[0xF] = 0x50;
    func_002984B8(tag, src, 0x10);
    D_0064D820 = p;
    p[0] = tag[0];
    p[1] = tag[1];
    D_0064D810 = p + 2;
    D_0064D828 = tag[0];
}
