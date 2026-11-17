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

typedef struct { __int128 v; } Q16;
void func_198A60(s32, s32, f32);
void func_120FB0(s32, Q16 *, f32);
extern Q16 D_01F271C0;

s32 func_01F25890(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;

    func_198A60(0x4293, 0, 1.0f);
    *(volatile u32 *)0x01137808 |= 0x40;
    src = &D_01F271C0;
    pq = &q;
    *pq = *src;
    func_120FB0(*(s32 *)0x003FF780, pq, 1.5707964f);
    return 1;
}
