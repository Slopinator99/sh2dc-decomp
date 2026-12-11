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
typedef struct { s8 pad[0xE2A0]; u64 tex; } Big;
extern Big *D_0046FE80;
void func_0012B670(u64 *p) {
    p[0] = 0x2000001A;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x5000001A;
    p[2] = 0xD039C00000008001ULL;
    p[3] = 0x000EE4242421EEEEULL;
    p[4] = D_0046FE80->tex;
    p[5] = 6;
    p[6] = 5;
    p[7] = 8;
    p[8] = 0x48;
    p[9] = 0x42;
    p[10] = 0;
    p[11] = 0x3D;
    *(f32 *)((s8 *)p + 0xB8) = 1.0f;
    *(f32 *)((s8 *)p + 0x98) = 1.0f;
    *(f32 *)((s8 *)p + 0x78) = 1.0f;
    p[0x1A] = 0x44;
    p[0x1B] = 0x42;
    p[0x1D] = 0x3D;
    p[0x1E] = 0xB03DC00000008001ULL;
    p[0x1F] = 0x0412412412EEULL;
    p[0x21] = 6;
    p[0x23] = 8;
}
