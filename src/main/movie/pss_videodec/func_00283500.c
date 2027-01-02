/* CFLAGS: -O2,p */
/* DATA: 0x003A7E98 */
#include "movie/pss.h"
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
#define UNCACHED(p) ((void *)((unsigned int)DmaAddr(p) | 0x20000000))
extern char D_01223400[];
void videoDecBeginPut(VideoDec *, unsigned char **, int *, unsigned char **, int *);
int cpy2area(void *, int, void *, int, unsigned char *, int, int, int);
void videoDecEndPut(void *, int);
void viBufFlush(VideoDec *);

int videoDecFlush(VideoDec *vd)
{
    unsigned char *pd0;
    unsigned char *pd1;
    unsigned char seq_end_code[4] = { 0x00, 0x00, 0x01, 0xb7 };
    int d0;
    int d1;
    int len;
    void *a0, *a1;

    videoDecBeginPut(vd, &pd0, &d0, &pd1, &d1);
    if (d0 + d1 < 4)
        return 0;
    a0 = UNCACHED(pd0); a1 = UNCACHED(pd1);
    len = cpy2area(a0, d0, a1, d1, seq_end_code, 4, 0, 0);
    videoDecEndPut(D_01223400, len);
    viBufFlush(vd);
    if (vd->state == 0)
        vd->state = 2;
    return 1;
}
