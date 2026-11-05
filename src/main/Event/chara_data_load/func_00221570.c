/* type (src/Event/chara_data_load.c, beta debug symbols, align) */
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
M2C_UNK shCharacter_Manage_SetJamesAnimeAdresss();
s32 SeekMemAdminKind();
extern M2C_UNK D_011F2B54;

s32 func_00221570(void *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = *(s32 *)((s8 *)&D_011F2B54 + (SeekMemAdminKind(M2C_FIELD(arg0, s16 *, 0x10)) * 0x34));
    shCharacter_Manage_SetJamesAnimeAdresss(arg0, arg1);
    return temp_s2;
}
