/* CFLAGS: -O1,p --tu-callee */
#include "version.h"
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
extern M2C_UNK D_00E56400;

#ifdef VERSION_2001
/* Check_RevChara, from the same original file (func_00182C50.c); dropped after compiling (tools/mwcc_post.py) */
static int callee_Check_RevChara(int a0) {
    if (a0 < V2001S(0x12F, 0x12F, 0x12E)) {
        return 1;
    }
    if ((unsigned int)(a0 - 0x443) < 2) {
        return 1;
    }
    if (a0 >= 0x800 && a0 < V2001S(0x82C, 0x82C, 0x82A)) {
        return 1;
    }
    return 0;
}

void sh2gfw_init_CharaModel_TextureData(void *arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_s1, u8 *, 0) != 0) {
        func_001EA410("NoTex Character" V2001(" %d", "") "\n");
        Init_WithoutCharaTex(&D_00E56400, arg0);
    } else if (callee_Check_RevChara(M2C_FIELD(temp_s1, s32 *, 4)) == 0) {
        init_CharaTex(&D_00E56400, arg0);
    } else if (M2C_FIELD(temp_s1, s32 *, 4) & 0x20) {
        func_001EA410("Mirror Character!" V2001(" %d ", "") "\n");
        init_ReverseCharaTex(&D_00E56400, arg0);
    } else {
        init_CharaTex(&D_00E56400, arg0);
    }
}
#else
void sh2gfw_init_CharaModel_TextureData(void *arg0) {
    s32 temp_a1;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 8);
    func_001EA410("chara_id = %X\n", M2C_FIELD(temp_s1, s32 *, 4));
    if (M2C_FIELD(temp_s1, u8 *, 0) != 0) {
        func_001EA410("NoTex Character" V2001(" %d", "") "\n", M2C_FIELD(temp_s1, s32 *, 4));
        Init_WithoutCharaTex(&D_00E56400, arg0);
        return;
    }
    if (Check_RevChara(M2C_FIELD(temp_s1, s32 *, 4)) == 0) {
        init_CharaTex(&D_00E56400, arg0);
        return;
    }
    temp_a1 = M2C_FIELD(temp_s1, s32 *, 4);
    if (temp_a1 & 0x20) {
        func_001EA410("Mirror Character!" V2001(" %d ", "") "\n", temp_a1);
        init_ReverseCharaTex(&D_00E56400, arg0);
        return;
    }
    init_CharaTex(&D_00E56400, arg0);
}
#endif
