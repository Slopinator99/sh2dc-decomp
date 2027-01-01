#include "types.h"
#include "sh2_types.h"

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
