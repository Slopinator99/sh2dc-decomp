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
void *func_0013F1E0(s32);
s32 func_00216060(s8 *, s32, void *, void *);
void func_0013F2B0(s8 *);
void func_0013F0B0(s32);
void func_0013EF60(void *a, void *b) {
    s8 *p;
    s32 i;

    for (i = 0; i < 1; i++) {
        p = func_0013F1E0(8);
        if (p == NULL) {
            return;
        }
        if (func_00216060(M2C_FIELD(p, s8 **, 0x14), i, a, b) == 0) {
            func_0013F2B0(p);
            return;
        }
        M2C_FIELD(M2C_FIELD(p, s8 **, 0x14), s16 *, 0x12) = 1;
    }
    func_0013F0B0(8);
}
