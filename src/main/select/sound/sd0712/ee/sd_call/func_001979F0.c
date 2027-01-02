/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern s8 D_010F13E0[], D_010F1480[], D_010F0FC0[], D_010F1580[]; s32 sceSifCheckStatRpc(void *); s32 sceSifCallRpc(s8 *, s32, s32, void *, s32, void *, s32, void (*)(void *), void *); void SdSifRet(void *);
s32 SdSifCall(s32 a, s32 b, s32 c) {
    if (sceSifCheckStatRpc(D_010F13E0) == 1) {
        return -1;
    }
    return sceSifCallRpc(D_010F13E0, a, 1, D_010F0FC0, b, D_010F1580, c, SdSifRet, D_010F1480);
}
