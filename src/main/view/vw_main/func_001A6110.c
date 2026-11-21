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
M2C_UNK func_0019C2E0();
M2C_UNK func_0019D390();
M2C_UNK func_001A6370();
extern M2C_UNK D_010F6DD0;
extern M2C_UNK D_010F6E40;
extern f32 D_010F6FAC;
typedef struct { f32 x, y, z, w; } V;
extern V D_011019E0;
extern V D_011019F0;
extern s32 D_01101A00;
extern M2C_UNK *D_01101A04;
extern M2C_UNK D_01101A10;

void func_001A6110(void) {
    V sp10;

    *(__int128 *)&D_011019E0 = 0;
    *(__int128 *)&D_011019F0 = 0;
    D_011019F0.z = 1.0f;
    D_01101A00 = 0;
    D_01101A04 = &D_01101A10;
    func_0019C2E0(0, &D_01101A10);
    *(__int128 *)&sp10 = 0;
    sp10.y = D_010F6FAC;
    func_0019D390(&D_010F6DD0, &D_010F6E40, &sp10);
    func_001A6370();
}
