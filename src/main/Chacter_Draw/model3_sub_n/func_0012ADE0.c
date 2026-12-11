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
typedef struct { s8 pad[0xE0A0]; u64 tex[0x40]; u64 clut; } Big;
extern Big *D_0046FE80;
extern s8 D_0064FD90[];
u64 func_001315F0(void);
void func_00185830(s32, s32, s8 *, s8 *);
u128 *func_001857B0(s32, s32, s32);
typedef struct { s8 pad[0x70]; s32 obj[1]; } Mo;
void func_0012ADE0(Mo *m) {
    s32 n1;
    s32 *l1;
    s32 n2;
    s32 c;
    s8 *d;
    s32 *l2;
    s32 i;
    u64 *t;
    s32 j;

    n1 = M2C_FIELD((s8 *)m, s32 *, 0x30);
    l1 = (s32 *)((s8 *)m + M2C_FIELD((s8 *)m, s32 *, 0x34));
    n2 = M2C_FIELD((s8 *)m, s32 *, 0x38);
    l2 = (s32 *)((s8 *)m + M2C_FIELD((s8 *)m, s32 *, 0x3C));
    c = M2C_FIELD((s8 *)m, u32 *, 4) < 3 || (M2C_FIELD((s8 *)m, u32 *, 0x64) & 0x40000000) != 0;
    if (c) {
        D_0046FE80->clut = func_001315F0();
    }
    for (i = 0; i < n1; i++) {
        d = D_0064FD90 + l1[i] * 4;
        func_00185830(m->obj[l1[i]], 1, d + 0x5C, d + 0x44);
    }
    t = D_0046FE80->tex;
    for (j = 0; j < n2; j++) {
        u64 *dst;
        s32 *e = l2 + j * 2;
        dst = &t[j];
        *dst = *func_001857B0(m->obj[e[0]], e[1], 1);
    }
}
