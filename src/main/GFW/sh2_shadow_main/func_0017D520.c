/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct { long long lo; long long hi; } Q128;
typedef union Q_WORDDATA Q_WORDDATA;
union Q_WORDDATA
{
	unsigned int ui32[4];
	unsigned short us16[8];
	float fl32[4];
	unsigned char uc8[16];
	int si32[4];
	short ss16[8];
	char sc8[16];
	unsigned long long ul64[2];
	Q128 ul128;
};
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
