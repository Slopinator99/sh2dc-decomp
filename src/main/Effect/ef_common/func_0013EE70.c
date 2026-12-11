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
u16 func_0013F020(s32);
void *func_0013F1E0(s32);
s32 func_0013D390(s8 *, s32, void *, void *, void *);
void func_0013F2B0(s8 *);
void func_0013F0B0(s32);
void func_0013EE70(void *a, void *b, void *c) {
    s8 *p;
    s32 i;
    u16 n;

    n = func_0013F020(6);
    for (i = 0; i < n; i++) {
        p = func_0013F1E0(6);
        if (p == NULL) {
            return;
        }
        if (func_0013D390(M2C_FIELD(p, s8 **, 0x14), i, a, b, c) == 0) {
            func_0013F2B0(p);
            return;
        }
        M2C_FIELD(M2C_FIELD(p, s8 **, 0x14), s16 *, 0x12) = n;
    }
    func_0013F0B0(6);
}
