/* CFLAGS: -O2,p */
/* getFIFOindex (src/movie/pss_vibuf.c, beta debug symbols) */
typedef struct { unsigned int w[4]; } Tag;
typedef struct { unsigned int *data; Tag *tag; int n; } ViBuf;
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
int getFIFOindex(ViBuf *f, void *addr)
{
    if (addr == DmaAddr(f->tag + (f->n + 1))) {
        return 0;
    } else {
        return ((unsigned int)addr - (unsigned int)f->data) / 2048;
    }
}
