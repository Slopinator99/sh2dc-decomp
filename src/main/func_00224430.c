/* CFLAGS: -O2,p */
/* mcJobError: a name of ours, the original name is not known */
#include "version.h"
#include "mc_2001.h"
typedef struct {
    signed char x0;           /* 0x0 */
    char pad1[4];
    unsigned char x5;         /* 0x5 */
    short x6;                 /* 0x6 */
    char pad8[MC_ENTRY - 8];
} McEvent;
typedef struct {
    char pad0[0x2900];
    McEvent ev[1];            /* 0x2900 */
    char pad291C[MC_AT(0x2B310) - 0x2900 - MC_ENTRY];
    short nev;                /* 0x2B310 */
    char pad2B312[0x63];
    signed char x2B375;       /* 0x2B375 */
    signed char x2B376;       /* 0x2B376 */
    char pad2B377[5];
    signed char x2B37C;       /* 0x2B37C */
    char pad2B37D[0x34];
    signed char x2B3B1[2][99];/* 0x2B3B1 */
    char pad2B477[0xB5];
    int x2B52C[2][99];        /* 0x2B52C */
} McWork;
extern McWork *D_011F3300;
void mcRequestCheck(signed char id);

void mcJobError(void) {
    int n;

    D_011F3300->x2B37C = -1;
    D_011F3300->x2B3B1[D_011F3300->x2B375][D_011F3300->x2B376] = 7;
    D_011F3300->x2B52C[D_011F3300->x2B375][D_011F3300->x2B376] = -1;
    n = D_011F3300->nev++;
    D_011F3300->ev[n].x6 = 1;
    D_011F3300->ev[n].x0 = D_011F3300->x2B376;
    D_011F3300->ev[n].x5 = 0x80;
    mcRequestCheck(D_011F3300->x2B375);
}
