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
M2C_UNK SCSetModel();
s32 shCharacterGetSkeltonNum();
M2C_UNK func_001271B0();
void *sh2gfw_Get_pMD(s16);

s32 shCharacter_Manage_SetDataAdresss(void *arg0) {
    void *temp_v0;

    if (arg0 == NULL) {
        return 0;
    }
    temp_v0 = sh2gfw_Get_pMD(M2C_FIELD(arg0, s16 *, 0x10));
    if (temp_v0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
        func_001271B0(shCharacterGetSkeltonNum(M2C_FIELD(arg0, s16 *, 0x10)));
        SCSetModel(arg0, M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x328) = M2C_FIELD(temp_v0, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x32C) = M2C_FIELD(temp_v0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x330) = M2C_FIELD(temp_v0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x284) = M2C_FIELD(arg0, s32 *, 0x32C);
        M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x1D0)(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x328) = M2C_FIELD(temp_v0, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x32C) = M2C_FIELD(temp_v0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x330) = M2C_FIELD(temp_v0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x284) = M2C_FIELD(arg0, s32 *, 0x32C);
        M2C_FIELD(arg0, s32 *, 0x314) = M2C_FIELD(arg0, s32 *, 0x328);
        M2C_FIELD(arg0, s32 *, 0x318) = M2C_FIELD(arg0, s32 *, 0x328);
        M2C_FIELD(arg0, s32 *, 0x31C) = M2C_FIELD(arg0, s32 *, 0x328);
    }
    return 1;
}
