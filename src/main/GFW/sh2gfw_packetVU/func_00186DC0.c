/* CFLAGS: -O2,p */
#include "types.h"

typedef struct sh2gfw_GIFTAG_HEAD sh2gfw_GIFTAG_HEAD;
typedef struct sh2gfw_VU_HEAD sh2gfw_VU_HEAD;
struct sh2gfw_GIFTAG_HEAD
{
	unsigned short gsregs_amount;
	unsigned char trans_flg;
	unsigned char eop_flg;
	unsigned int toNextGIFHEAD;
	unsigned short id;
	unsigned char tcc;
	unsigned char tfx;
	unsigned char abe;
	unsigned char pad1;
	unsigned char pad2;
	unsigned char pad3;
};
struct sh2gfw_VU_HEAD
{
	unsigned short vuparm[10];
	unsigned char vukind;
	unsigned char vuamount;
	unsigned char eop_flg;
	unsigned char padc;
	unsigned int vupartsize;
	unsigned int toNextVUPART;
};
int func_00186DC0();
int func_001D1B60();
extern s16 D_002D6FF0[][8][16];

s32 func_00186DC0(s32 light_mode, s32 tfx, sh2gfw_GIFTAG_HEAD *pGIF_H, sh2gfw_VU_HEAD *pVU_H) {
    u8 temp_a0;

    if (tfx == 2) {
        pVU_H->vukind = 4;
    }
    temp_a0 = pVU_H->vukind;
    if (temp_a0 == 3) {
        func_001D1B60(1, "EnvMap!\n");
    } else if (pGIF_H->abe == 5) {
        func_001D1B60(1, "BlinnEV!\n");
        pVU_H->vukind = 2;
    } else if (temp_a0 == 2) {
        func_001D1B60(1, "M-Blinn!\n");
    }
    return D_002D6FF0[light_mode][pGIF_H->abe][pVU_H->vukind];
}
