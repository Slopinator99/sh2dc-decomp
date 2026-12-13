/* CC: ee-gcc -O2 -G0 */
typedef struct { unsigned int base; unsigned int size; unsigned int cur; } A;
extern char D_003CBF08[];
void func_002BA850(int, char *);
unsigned int func_002BA138(int h, A *p, unsigned int n, unsigned int al) { unsigned int off = ((p->cur + al - 1) / al) * al; unsigned int end = off + n; if (p->base + p->size >= end) { p->cur = end; return off; } func_002BA850(h, D_003CBF08); return 0; }
