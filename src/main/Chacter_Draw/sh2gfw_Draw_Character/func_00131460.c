/* CFLAGS: -O1,p */
#include "types.h"

s32 sh2gfw_Thr_d1d2SyncKick();
extern s32 D_0064FDD4[];
extern s32 D_0064FDEC[];

void sh2gfw_Thr_Chracter_d1d2SyncKick(u64 arg0, s32 arg1) {
    arg0 &= 0x0FFFFFFFULL;
    arg1 *= 4;
    sh2gfw_Thr_d1d2SyncKick(arg0, *(s32 *)((s8 *)D_0064FDEC + arg1), *(s32 *)((s8 *)D_0064FDD4 + arg1));
}
