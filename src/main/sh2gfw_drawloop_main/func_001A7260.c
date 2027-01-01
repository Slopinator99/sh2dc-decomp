/* CFLAGS: -O1,p */
/* GSFilterExec4NextLoop (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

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
int sh2gfw_Get_FilterCommand();
int func_001817E0();
Q_WORDDATA* sh2gfw_setEND_gsctl();
void sh2gfw_setCALL_gsctl();
int d1cSend();
int sh2gfw_RotateNext2();
unsigned int sh2gfw_InclimentLoopCounter();
unsigned int sh2gfw_DeclimentLoopCounter();
void Noise_and_FontDraw();
extern char D_002D4AA0[];
void func_00181B40();
typedef struct {
    f32 x, y, z;
} Vec3;
extern Vec3 D_002E2D30;
extern Q_WORDDATA D_00E764C0;

void GSFilterExec4NextLoop(s32 arg0) {
    Vec3 v;
    Q_WORDDATA *w;
    Q_WORDDATA *pack;

    v = D_002E2D30;
    w = &D_00E764C0;
    sh2gfw_Get_FilterCommand();
    sh2gfw_RotateNext2(D_002D4AA0);
    sh2gfw_setCALL_gsctl(w);
    pack = sh2gfw_setEND_gsctl();
    func_00181B40(w, arg0);
    d1cSend(pack);
    if (func_001817E0() == 1) {
        sh2gfw_InclimentLoopCounter(D_002D4AA0);
        Noise_and_FontDraw(1);
        sh2gfw_DeclimentLoopCounter(D_002D4AA0);
    }
}
