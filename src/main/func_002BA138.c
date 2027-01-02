/* CC: ee-gcc -O2 -G0 */
/* mpegHeapAlloc: a name of ours, the original name is not known */
#include "version.h"
typedef struct { unsigned int base; unsigned int size; unsigned int cur; } A;
#define MPEG_COMMA ,
void mpegError(V2001(int MPEG_COMMA, ) char *);
unsigned int mpegHeapAlloc(V2001(int h MPEG_COMMA, ) A *p, unsigned int n, unsigned int al) { unsigned int off = ((p->cur + al - 1) / al) * al; unsigned int end = off + n; if (p->base + p->size >= end) { p->cur = end; return off; } mpegError(V2001(h MPEG_COMMA, ) "work area size is too small"); return 0; }
