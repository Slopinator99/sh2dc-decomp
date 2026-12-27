/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef struct { unsigned int base; unsigned int size; unsigned int cur; } A;
extern char D_003CBF08[];
#define MPEG_COMMA ,
void func_002BA850(V2001(int MPEG_COMMA, ) char *);
unsigned int func_002BA138(V2001(int h MPEG_COMMA, ) A *p, unsigned int n, unsigned int al) { unsigned int off = ((p->cur + al - 1) / al) * al; unsigned int end = off + n; if (p->base + p->size >= end) { p->cur = end; return off; } func_002BA850(V2001(h MPEG_COMMA, ) D_003CBF08); return 0; }
