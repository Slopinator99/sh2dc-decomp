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
typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q;
extern Q D_002D2C90, D_002D2CA0;
void func_00140050(s16, Q *);
void func_002BCCB8(void *, u128);
void func_002BCEA8(void *, s32);
void func_002BCCD0(void *);
void func_0013FE70(void *, s32, s32);
void func_002BCED0(void *, s32, s32);
void func_0013FD70(s8 *ef, void *pk) {
    Q a, b, c;

    a = D_002D2C90;
    func_00140050(M2C_FIELD(ef, s16 *, 4), &b);
    func_002BCCB8(pk, *(u128 *)&a);
    func_002BCEA8(pk, 0x7C);
    func_002BCCD0(pk);
    func_002BCCB8(pk, *(u128 *)&b);
    func_0013FE70(pk, M2C_FIELD(ef, s32 *, 0x54), M2C_FIELD(ef, u16 *, 0x10));
    func_002BCCD0(pk);
    c = D_002D2CA0;
    func_002BCCB8(pk, *(u128 *)&c);
    func_002BCED0(pk, 0x4E, 0x3A0001C0);
    func_002BCCD0(pk);
}
