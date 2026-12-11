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
extern s32 D_004527C0;
extern s32 D_00453808;
void func_002BCA78(void *, s32);
void func_002BCE10(void *, s32);
void func_002BCAD0(void *, s32, s32, s32, s32, s32);
s32 *func_002BCD78(void *, s32);
void func_002BDE38(s32 *, u8 *);
void func_0012F550(u8 *m, void *pk) {
    s32 r;
    s32 *q;

    r = (u8)(m[0x44] == 0 ? 0x1E : 0x20);
    func_002BCA78(pk, 0);
    func_002BCE10(pk, 0x11000000);
    func_002BCAD0(pk, D_004527C0 + 0x740, 9, 0x01000101, D_00453808 | 0x6C090000, 0);
    func_002BCA78(pk, 0);
    func_002BCE10(pk, 0x01000101);
    func_002BCE10(pk, (D_00453808 + 9) | 0x6C010000);
    q = func_002BCD78(pk, 4);
    func_002BDE38(q, m + 0x80);
    q[3] = 0x43000000;
    func_002BCE10(pk, D_00453808 | 0x04000000);
    func_002BCE10(pk, r | 0x14000000);
}
