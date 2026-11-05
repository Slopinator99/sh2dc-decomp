/* CharaDataInfoFree (src/Event/chara_data_load.c, beta debug symbols, exact) */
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
M2C_UNK sh2gfw_Delete_Model_from_CharaID();
M2C_UNK CharaDataInfoFreeSub();

void CharaDataInfoFree(s8 *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (arg1 & 1)) {
        CharaDataInfoFreeSub(arg0 + 4);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (arg1 & 2)) {
        CharaDataInfoFreeSub(arg0 + 0x10);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1C) != 0) && (arg1 & 4)) {
        CharaDataInfoFreeSub(arg0 + 0x1C);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) && (arg1 & 8)) {
        CharaDataInfoFreeSub(arg0 + 0x28);
    }
    if (arg1 == 0xF) {
        sh2gfw_Delete_Model_from_CharaID(M2C_FIELD(arg0, s16 *, 2));
        shQzero(arg0, 0x34);
    }
}
