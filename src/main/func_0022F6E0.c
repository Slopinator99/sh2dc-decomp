/* CFLAGS: -O2,p */
#include "MC/mc_types.h"
/* mcAutoLoadStep: a name of ours, the original name is not known */
typedef struct {
    char pad000[0x400];
    char x400[0x8C];            /* 0x400 */
    int pad48C;
    long x490;                  /* 0x490 */
    float x498;                 /* 0x498 */
    unsigned char x49C;         /* 0x49C */
    signed char step;           /* 0x49D */
} McSys;
extern MC_WORK2 *D_011F3300;
extern McSys *D_011F32D0;
extern Playing_Info D_012361E0;
extern int D_011F3310;
void shQzero(void *p, int size);          /* shQzero */
void mcPushJob(signed char kind, signed char id, short arg);
void func_002984B8(void *dst, void *src, int n);    /* memcpy */
void mcSetSystemData(void *a, void *b);

static inline int McJobEmpty(void) {
    return D_011F3300->job_num == D_011F3300->job_end;
}

int mcAutoLoadStep(void) {
    switch (D_011F32D0->step) {
    case 0:
        shQzero(D_011F32D0->x400, 0x8C);
        D_011F32D0->x490 = 0;
        D_011F32D0->x498 = 0.0f;
        D_011F32D0->x49C = 0;
        mcPushJob(0x17, 0, 0);
        D_011F32D0->step++;
        break;
    case 1:
        if (McJobEmpty()) {
            mcPushJob(0x17, 1, 0);
            D_011F32D0->step++;
        }
        break;
    case 2:
        if (McJobEmpty()) {
            if (D_011F32D0->x49C != 0) {
                shQzero(&D_012361E0, 0x94);
                func_002984B8(&D_012361E0, D_011F32D0->x400, 0x8C);
                D_012361E0.clear_end_kind = D_011F32D0->x49C;
                D_012361E0.voice_off = 0xFF;
                D_012361E0.total_time = D_011F32D0->x498;
                D_011F3310 |= 0x20;
                func_002984B8((s8 *)D_011F3300->x2BA88, &D_012361E0, 0x94);
                mcSetSystemData((s8 *)D_011F3300->x2BA88, D_011F3300->x2BC44);
                D_011F32D0->step = -1;
                return 1;
            }
            D_011F32D0->step++;
        }
        break;
    case -1:
        return 1;
    }
    return 0;
}
