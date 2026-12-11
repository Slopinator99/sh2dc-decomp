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
extern Q16 D_002D2470;
void func_001001F0(s32, void *);
void func_00102ED0(void *);
void func_0011EAD0(s8 *, Q16 *);
void func_00120590(s8 *p, s8 *it) {
    Q16 t = D_002D2470;
    s32 x;

    x = M2C_FIELD(p, s32 *, 0x280);
    func_001001F0(x, it + 0x10);
    M2C_FIELD(p, f32 *, 0x300) = M2C_FIELD(it, f32 *, 4);
    func_00102ED0(p + 0x280);
    func_0011EAD0(p, &t);
}
