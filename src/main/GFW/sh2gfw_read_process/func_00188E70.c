/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0xC90]; } E;
extern E D_00E82D80[];
extern s8 D_00E75450[];
s32 BgIsOut(s32);
void sh2gfw_util_zeroq(E *, s32);
s32 sh2gfw_Get_BTADDR(s32);
s32 sh2gfw_Get_PKTADDR(s32);
s32 sh2gfw_Get_SemiTransPKADDR(s32);
void sh2gfw_process_blockLOCAL_main();
void func_0013D340(void);
void sh2gfw_Set_BlockLocal(s32 a, s32 b, s32 c) {
    s32 y;
    s32 x;
    s32 r;
    E *e;
    e = &D_00E82D80[a];
    r = BgIsOut((c >> 16) & 0xFFFF);
    sh2gfw_util_zeroq(e, 0xC9);
    x = sh2gfw_Get_BTADDR(a);
    y = sh2gfw_Get_PKTADDR(a);
    sh2gfw_process_blockLOCAL_main(b, e, D_00E75450, x, y, sh2gfw_Get_SemiTransPKADDR(a), r, c);
    func_0013D340();
}
