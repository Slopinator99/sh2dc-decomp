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
typedef struct { s8 pad[0x20]; } Pk;
extern s32 D_00451660;
extern s8 D_00451680[];
extern s8 D_003B4740[];
void func_002BC6D0(Pk *, u64);
void func_002BC828(Pk *, s8 *, s32);
void func_002BC898(Pk *, s32);
void func_002BC6E0(Pk *);
void func_00127440(void *, s32);
void func_001299F0(void) {
    Pk pk;
    s8 *p;

    if (D_00451660 == 0) {
        func_002BC6D0(&pk, ((u64)D_00451680 & 0x0FFFFFFF) | 0x20000000);
        p = D_003B4740;
        func_002BC828(&pk, p, 0);
        func_002BC898(&pk, 0);
        func_002BC6E0(&pk);
        D_00451660 = 1;
    }
    func_00127440(D_00451680, 1);
}
