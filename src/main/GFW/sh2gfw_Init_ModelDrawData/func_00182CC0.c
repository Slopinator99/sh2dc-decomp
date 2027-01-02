/* CFLAGS: -O1,p --tu-callee */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
/* sh2gfw_init_CharaModel_TextureData (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, gap) */

/* What the code shows of this data; names of the fields are ours. */
s32 Check_RevChara();
s32 init_CharaTex();
s32 init_ReverseCharaTex();
s32 Init_WithoutCharaTex();
s32 wrapPrintf();
extern s32 D_00E56400;

#ifdef VERSION_2001
/* Check_RevChara, from the same original file (Check_RevChara.c); dropped after compiling (tools/mwcc_post.py) */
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

void sh2gfw_init_CharaModel_TextureData(sh2gfw_ModelDraw_MAN *arg0) {
    sh2gfw_Model_Header *temp_s1;

    temp_s1 = arg0->Model_Head;
    if (temp_s1->NoTextureID != 0) {
        wrapPrintf("NoTex Character" V2001(" %d", "") "\n");
        Init_WithoutCharaTex(&D_00E56400, arg0);
    } else if (callee_Check_RevChara(temp_s1->chara_id) == 0) {
        init_CharaTex(&D_00E56400, arg0);
    } else if (temp_s1->chara_id & 0x20) {
        wrapPrintf("Mirror Character!" V2001(" %d ", "") "\n");
        init_ReverseCharaTex(&D_00E56400, arg0);
    } else {
        init_CharaTex(&D_00E56400, arg0);
    }
}
#else
void sh2gfw_init_CharaModel_TextureData(sh2gfw_ModelDraw_MAN *arg0) {
    s32 temp_a1;
    sh2gfw_Model_Header *temp_s1;

    temp_s1 = arg0->Model_Head;
    wrapPrintf("chara_id = %X\n", temp_s1->chara_id);
    if (temp_s1->NoTextureID != 0) {
        wrapPrintf("NoTex Character" V2001(" %d", "") "\n", temp_s1->chara_id);
        Init_WithoutCharaTex(&D_00E56400, arg0);
        return;
    }
    if (Check_RevChara(temp_s1->chara_id) == 0) {
        init_CharaTex(&D_00E56400, arg0);
        return;
    }
    temp_a1 = temp_s1->chara_id;
    if (temp_a1 & 0x20) {
        wrapPrintf("Mirror Character!" V2001(" %d ", "") "\n", temp_a1);
        init_ReverseCharaTex(&D_00E56400, arg0);
        return;
    }
    init_CharaTex(&D_00E56400, arg0);
}
#endif
