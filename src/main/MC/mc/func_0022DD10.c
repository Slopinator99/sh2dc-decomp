/* CFLAGS: -O1,p */
/* mcEncodeStart (src/MC/mc.c, beta debug symbols) */
#include "version.h"
typedef struct {
    char pad0[0x23F4];
    int x23F4;                      /* 0x023F4 */
    char pad23F8[V2001(0x2BA38, 0x20098) - 0x23F8];
    unsigned char key[0x18];        /* 0x2BA38 */
    unsigned char sum[0x10];        /* 0x2BA50 */
    int x2BA60;                     /* 0x2BA60 */
    int x2BA64;                     /* 0x2BA64 */
    char *x2BA68;                   /* 0x2BA68 */
    int x2BA6C;                     /* 0x2BA6C */
    int x2BA70;                     /* 0x2BA70 */
    int x2BA74;                     /* 0x2BA74 */
    int x2BA78;                     /* 0x2BA78 */
} McWork;
extern McWork *D_011F3300;
int shRandI(void);
int func_0022E030(int x, int n);    /* mcRot */

void func_0022DD10(void) {
    int i;
    int zero;
    int sum;
    unsigned char b;
    int r;
    int b2;

    D_011F3300->x2BA60 = 1;
    D_011F3300->x2BA64 = 0;
    {
        McWork *w = D_011F3300;
        w->x2BA68 = (char *)w + 0x408;
    }
    D_011F3300->x2BA6C = 0x3F8;
    sum = 0;
    zero = 0;
    for (i = 0; i < 0x18; i++) {
        D_011F3300->key[i] = b = shRandI() >> 10;
        if ((b & 0xF) == 0) {
            zero++;
        }
        sum += b;
    }
    for (i = 0; i < 0xF; i++) {
        D_011F3300->sum[i] = b = shRandI() >> 10;
        if ((b & 0xF) == 0) {
            zero++;
        }
        sum += b;
    }
    D_011F3300->sum[i] = b = (sum & 0xFF) ^ V2001(0x56, 0x21);
    if ((b & 0xF) == 0) {
        zero++;
    }
    sum += b;
    D_011F3300->x2BA70 = zero;
    D_011F3300->x2BA78 = sum;
#ifdef VERSION_2001
    D_011F3300->x2BA74 = sum;
#else
    {
        int o = 0x2BA74;
        *(int *)((char *)D_011F3300 + o) = sum;
    }
    D_011F3300->x2BA74 += 0x48691412;
#endif
    r = func_0022E030(shRandI(), 8);
    b2 = shRandI();
    D_011F3300->x23F4 = b2 ^ r;
}
