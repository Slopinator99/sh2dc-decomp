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
typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
#define NULL ((void *)0)
void func_0018DFA0();
void func_0018E0D0();
void func_0018E3C0();
s32 func_002C1C60(f32);
extern f32 D_010F6C10;
void func_002BDB88(void *, sceVu0FMATRIX, void *);

void func_0018E320(s8 *arg0, s8 *arg1) {
    sceVu0FVECTOR v0;
    sceVu0FVECTOR v1;
    sceVu0FMATRIX m;

    func_0018E3C0(m);
    func_002BDB88(v0, m, arg1 + 0x20);
    func_002BDB88(v1, m, arg1 + 0x10);
    func_0018E0D0(arg0, v0, v1);
    func_0018DFA0(arg0, v0, v1, func_002C1C60(D_010F6C10));
}
