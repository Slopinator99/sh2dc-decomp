/* CFLAGS: -O2,p */
#include "version.h"
typedef struct {
    int id;      /* 0x00 */
    char pad4[6];
    short sA;    /* 0x0A */
    short sC;    /* 0x0C */
} Hdr;
typedef struct {
    int x;
} Inf;
extern Hdr *NowDrawEnvData;
extern unsigned char D_0123626C;
Inf *func_002413B0(void);

int func_00241200(void) {
    if (NowDrawEnvData->id == -1) {
        switch (func_002413B0()->x) {
        case 0xA00E6:
            return 50;
        }
        return 80;
    }
    if (NowDrawEnvData->sA == -1) {
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            return 40;
        }
#endif
        return 80;
    }
    return NowDrawEnvData->sA;
}
