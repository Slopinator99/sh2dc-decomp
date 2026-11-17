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
s32 func_1B8E10(void);
void func_198B10(s32, Q16 *, s32, f32);
extern Q16 D_01F298F0;
extern Q16 D_01F29900;

void func_01F27440(void) {
    Q16 a;
    Q16 b;
    Q16 *src;
    Q16 *pq;
    s32 v;

    v = func_1B8E10();
    if (v == 0x88) {
        src = &D_01F298F0;
        pq = &a;
        *pq = *src;
        func_198B10(0x465A, pq, 8, 1.0f);
    } else if (v == 0x87 && ((*(volatile u32 *)0x011377D8 >> 7) & 1)) {
        src = &D_01F29900;
        pq = &b;
        *pq = *src;
        func_198B10(0x427C, pq, 8, 1.0f);
    }
}
