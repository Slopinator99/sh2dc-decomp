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
M2C_UNK shQzero();
M2C_UNK shCharacterSetSaveData();
M2C_UNK func_002984B8();
extern void *D_003FF780;
extern M2C_UNK D_011377B0;
extern M2C_UNK D_01137C60;
extern M2C_UNK D_01180070;
extern s32 D_011F3330;
extern u16 D_011F3334;
extern M2C_UNK D_011F3340;
extern M2C_UNK D_011F3350;
extern M2C_UNK D_011F33E4;
extern M2C_UNK D_011F3884;
extern M2C_UNK D_011F38C0;
extern M2C_UNK D_011F4D00;
extern M2C_UNK D_012361E0;

void func_00237BB0(void) {
    u16 temp_s0;

    temp_s0 = D_011F3334;
    shQzero(&D_011F3330, 0x1FC0);
    D_011F3330 = 5;
    D_011F3334 = temp_s0;
    M2C_FIELD(&D_011F3340, long long *, 0) = M2C_FIELD(D_003FF780, long long *, 0x20);
    M2C_FIELD(&D_011F3340, f32 *, 0xC) = M2C_FIELD(D_003FF780, f32 *, 0x34);
    func_002984B8(&D_011F3350, &D_012361E0, 0x94);
    func_002984B8(&D_011F33E4, &D_011377B0, 0x4A0);
    func_002984B8(&D_011F3884, &D_01137C60, 0x3C);
    func_002984B8(&D_011F4D00, &D_01180070, 0x60);
    shCharacterSetSaveData(&D_011F38C0);
}
