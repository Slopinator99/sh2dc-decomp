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
void sh2gfw_SendDraw_Noise();
int d1cSend();
void func_002427F0();
s32 func_0017DFD0();
s32 func_00181840();
extern u8 D_002D6EA0;
extern u8 D_002D6EA2;
extern Q_WORDDATA D_0064EFB0;

void func_0017E100(void) {
    Q_WORDDATA *sp10 __attribute__((aligned(16)));

    sp10 = &D_0064EFB0;
    func_002427F0();
    func_0017DFD0();
    sh2gfw_SendDraw_Noise(&sp10, D_002D6EA2, D_002D6EA0, 1, 0);
    d1cSend(&D_0064EFB0);
    func_00181840(0, 0, 0, 0);
}
