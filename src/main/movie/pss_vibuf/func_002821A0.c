/* CFLAGS: -O2,p */
/* getFIFOindex (src/movie/pss_vibuf.c, beta debug symbols) */
#include "movie/pss.h"
typedef struct { unsigned int w[4]; } Tag;
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
int getFIFOindex(ViBuf *f, void *addr)
{
    if (addr == DmaAddr((Tag *)f->tag + (f->n + 1))) {
        return 0;
    } else {
        return ((unsigned int)addr - (unsigned int)(unsigned int *)f->data) / 2048;
    }
}
