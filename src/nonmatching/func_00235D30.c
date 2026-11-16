/* NON_MATCHING (31 words): the original computes each packet value into a0/a1/a2 before bumping D_0064D810;
 * mwcc here rematerialises the constants after the pointer load. */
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
extern u64 *D_0064D810;    /* GS packet write pointer */
void func_00176040(u64, s32, s32, s32);
void func_001760A0(void);
s32 func_00234340(u16, s16, s16, s16, s16);

#define PUT(v) { u64 _v = (v); u64 *_p = D_0064D810; D_0064D810 = _p + 1; *_p = _v; }
/* mcDrawPlace (src/MC/mc_menu.c) */
void func_00235D30(s32 id, s16 y) {
    u64 a;
    u64 b;

    func_00176040(0x7400000000008000ULL, 0x5555D10, 0xFFFF0003, 0);
    PUT(2);
    PUT(0x40000000);
    a = (s64)(y + 0x700) << 20;
    PUT(a | 0x7240);
    PUT(a | 0x8DC0);
    b = (s64)(y + 0x727) << 20;
    PUT(b | 0x8DC0);
    PUT(b | 0x7240);
    PUT(a | 0x7240);
    func_001760A0();
    func_00234340(id, 0x2C, y + 4, 0, 0);
}
