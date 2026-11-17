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
void func_2069C0();
s32 func_285840();
void func_206980();
void func_285870();
void func_221EC0();
s32 func_1D8F40();
void func_105E30();
void func_19AFA0();
extern s32 D_01F2DE70;
extern s32 D_01F2DF10;

s32 func_01F26470(void) {
    Q16 q;
    Q16 *pq;

    func_2069C0();
    if (func_285840() == 0) {
        return 0;
    }
    func_206980();
    func_285870();
    func_221EC0(&D_01F2DE70);
    pq = &q;
    pq->v = 0;
    func_105E30(func_1D8F40(0x106, 0, &D_01F2DF10, pq, 0), 0xD4D);
    *(volatile s32 *)0x010F6B90 = 1;
    func_19AFA0(0xD);
    *(volatile u32 *)0x011377F0 |= 0x80;
    return 1;
}
