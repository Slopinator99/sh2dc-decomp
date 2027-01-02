/* CFLAGS: -O1,p */
/* mcEncodeStart (src/MC/mc.c, beta debug symbols) */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
int shRandI(void);
int mcRot(int x, int n);    /* mcRot */

void mcEncodeStart(void) {
    int i;
    int zero;
    int sum;
    unsigned char b;
    int r;
    int b2;

    D_011F3300->cd.mode = 1;
    D_011F3300->cd.step = 0;
    {
        MC_WORK2 *w = D_011F3300;
        w->cd.pos = (u64 *)w->savedata.data;
    }
    D_011F3300->cd.count = 0x3F8;
    sum = 0;
    zero = 0;
    for (i = 0; i < 0x18; i++) {
        D_011F3300->cd.key1[i] = b = shRandI() >> 10;
        if ((b & 0xF) == 0) {
            zero++;
        }
        sum += b;
    }
    for (i = 0; i < 0xF; i++) {
        D_011F3300->cd.key2[i] = b = shRandI() >> 10;
        if ((b & 0xF) == 0) {
            zero++;
        }
        sum += b;
    }
    D_011F3300->cd.key2[i] = b = (sum & 0xFF) ^ V2001(0x56, 0x21);
    if ((b & 0xF) == 0) {
        zero++;
    }
    sum += b;
    D_011F3300->cd.zcount = zero;
    D_011F3300->cd.csum2 = sum;
#ifdef VERSION_2001
    D_011F3300->cd.csum1 = sum;
#else
    {
        int o = 0x2BA74;
        *(int *)((char *)D_011F3300 + o) = sum;
    }
    D_011F3300->cd.csum1 += 0x48691412;
#endif
    r = mcRot(shRandI(), 8);
    b2 = shRandI();
    D_011F3300->savedata.pad = b2 ^ r;
}
