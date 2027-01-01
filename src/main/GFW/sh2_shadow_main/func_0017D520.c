/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
void shdw_shadow_filter_main();
void shadow_main();
Q_WORDDATA* sh2gfw_setEND_gsctl();
void sh2gfw_setREF_TEXFLUSH();
void sh2gfw_Lock_AllTexSlot_For_Shadow();
void sh2gfw_UnLock_AllTexSlot_For_Shadow();
int d1cSend();
void sh2gfw_StartShadowEnv();
void sh2gfw_ChangeClear_StencilBuf();
Q_WORDDATA* stencil_shadow_main();
extern char D_002D4AA0[];

void shadow_main(s8 *cam, s32 arg1) {
    Q_WORDDATA *temp_v0;

    temp_v0 = stencil_shadow_main(arg1);
    if (temp_v0 != NULL) {
        sh2gfw_Lock_AllTexSlot_For_Shadow();
        sh2gfw_ChangeClear_StencilBuf(D_002D4AA0, 0x80, 0x80, 0x80, 0x70);
        sh2gfw_StartShadowEnv(D_002D4AA0);
        d1cSend(sh2gfw_setEND_gsctl());
        d1cSend(temp_v0);
        sh2gfw_setREF_TEXFLUSH();
        shdw_shadow_filter_main(1);
        sh2gfw_UnLock_AllTexSlot_For_Shadow();
    }
}
