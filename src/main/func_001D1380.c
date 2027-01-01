#include "types.h"

typedef struct shGameKeyAssign shGameKeyAssign;
struct shGameKeyAssign
{
	unsigned short type;
	unsigned char DIR_AX;
	unsigned char DIR_AY;
	unsigned char DIR_BX;
	unsigned char DIR_BY;
	unsigned char DIR_CX;
	unsigned char DIR_CY;
	unsigned short DRINK;
	unsigned short RADIO;
	unsigned short LIGHT;
	unsigned short ITEM;
	unsigned short MAP;
	unsigned short DECIDE;
	unsigned short CANCEL;
	unsigned short SKIP;
	unsigned short PAUSE;
	unsigned short ACTION;
	unsigned short DASH;
	unsigned short LSLIDE;
	unsigned short RSLIDE;
	unsigned short READY;
	unsigned short VIEW;
};
void shGameKeyGetAssign();
void shGameKeySetAssign();
u16 func_001D11C0();
extern s32 D_01180070;
extern s32 D_01180074;
extern s32 D_01180078;
extern s32 D_0118008C;
extern s32 D_01180090;
extern s32 D_01180094;
extern s32 D_01180098;
extern s32 D_0118009C;
extern s32 D_011800A0;
extern s32 D_011800A4;
extern s32 D_011800A8;
extern s32 D_011800AC;
extern s32 D_011800B0;
extern s32 D_011800B4;
extern s32 D_011800B8;

void func_001D1380(void) {
    shGameKeyAssign sp10;
    u16 temp_v0;

    shGameKeyGetAssign(&sp10);
    sp10.DRINK = func_001D11C0(D_011800B8);
    sp10.LIGHT = func_001D11C0(D_011800A0);
    sp10.ITEM = func_001D11C0(D_011800A4);
    sp10.MAP = func_001D11C0(D_011800B4);
    sp10.DECIDE = func_001D11C0(D_01180070);
    sp10.CANCEL = func_001D11C0(D_01180074);
    sp10.SKIP = func_001D11C0(D_01180078);
    sp10.PAUSE = func_001D11C0(D_011800B0);
    temp_v0 = func_001D11C0(D_01180094);
    sp10.ACTION = temp_v0;
    D_01180098 = temp_v0 & 0xFFFF;
    sp10.DASH = func_001D11C0(D_0118009C);
    sp10.LSLIDE = func_001D11C0(D_01180090);
    sp10.RSLIDE = func_001D11C0(D_0118008C);
    sp10.READY = func_001D11C0(D_011800AC);
    sp10.VIEW = func_001D11C0(D_011800A8);
    shGameKeySetAssign(&sp10);
}
