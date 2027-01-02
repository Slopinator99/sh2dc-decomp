/* CFLAGS: -O2,p */
/* SdSifInit (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    char x0[0x24];
    void *x24;  /* binding is retried until this is set */
} SifClient;

extern SifClient D_010F13E0;

void sceSifInitRpc(s32);
s32 sceSifBindRpc(SifClient *, s32, s32);
void wrapPrintf(char *);
void FlushCache(s32);

s32 SdSifInit(void) {
    s32 i;

    sceSifInitRpc(0);
    for (;;) {
        if (sceSifBindRpc(&D_010F13E0, 0x15, 0) < 0) {
            wrapPrintf("SoundDrv. bind error\n");
            for (;;) {
            }
        }
        if (D_010F13E0.x24 != 0) {
            break;
        }
        i = 0x10000;
        while (i--) {
        }
    }
    FlushCache(0);
    return 0;
}
