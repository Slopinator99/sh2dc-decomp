/* PlayerUpdateStatusStand3D (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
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
M2C_UNK func_001075C0();
M2C_UNK func_001076A0();
M2C_UNK func_001076C0();
M2C_UNK func_001076E0();
M2C_UNK func_00107700();
extern M2C_UNK D_003FF780;
extern M2C_UNK D_003FF800;
extern M2C_UNK D_003FF804;

void func_0011C630(void) {
    func_001076A0(0, &D_003FF780);
    func_001076E0(0, &D_003FF780);
    func_001076C0(0, &D_003FF780);
    func_00107700(0, &D_003FF780);
    func_001075C0(&D_003FF804, 1);
    func_001075C0(&D_003FF800, 1);
}
