/* CFLAGS: -O1,p */
/* sh2gfw_init_CharaModel_TextureData (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, gap) */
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
s32 Check_RevChara();
M2C_UNK init_CharaTex();
M2C_UNK init_ReverseCharaTex();
M2C_UNK Init_WithoutCharaTex();
M2C_UNK func_001EA410();
extern M2C_UNK D_003C2A70;
extern M2C_UNK D_003C2A80;
extern M2C_UNK D_003C2AA0;
extern M2C_UNK D_00E56400;

void sh2gfw_init_CharaModel_TextureData(void *arg0) {
    s32 temp_a1;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 8);
    func_001EA410(&D_003C2A70, M2C_FIELD(temp_s1, s32 *, 4));
    if (M2C_FIELD(temp_s1, u8 *, 0) != 0) {
        func_001EA410(&D_003C2A80, M2C_FIELD(temp_s1, s32 *, 4));
        Init_WithoutCharaTex(&D_00E56400, arg0);
        return;
    }
    if (Check_RevChara(M2C_FIELD(temp_s1, s32 *, 4)) == 0) {
        init_CharaTex(&D_00E56400, arg0);
        return;
    }
    temp_a1 = M2C_FIELD(temp_s1, s32 *, 4);
    if (temp_a1 & 0x20) {
        func_001EA410(&D_003C2AA0, temp_a1);
        init_ReverseCharaTex(&D_00E56400, arg0);
        return;
    }
    init_CharaTex(&D_00E56400, arg0);
}
