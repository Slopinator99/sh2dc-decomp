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
extern s32 D_002D25B0[];
s32 *func_001281A0(void *);
void func_00298670(void *, s32, s32);
void func_00128870(void *, s32);
void func_001288B0(void *, s32 *);
void func_00128950(void *, s32);
void func_001289B0(void *, f32, f32);
void func_00128A00(void *, f32, f32);
void func_00128560(void *l, s32 a, s32 unused, s32 b, f32 x, f32 y, f32 z, f32 w) {
    s32 *p = func_001281A0(l);

    func_00298670(p, 0, 0xA0);
    p[0] = 1;
    ((s16 *)p)[0xB] = 2;
    func_00128870(l, a);
    func_001288B0(l, D_002D25B0);
    func_00128950(l, b);
    func_001289B0(l, x, y);
    func_00128A00(l, z, w);
}
