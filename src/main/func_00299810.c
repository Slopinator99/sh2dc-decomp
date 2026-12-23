/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef unsigned int size_t; typedef int (*Cmp)(const void *, const void *);
#define min(a, b) (a) < (b) ? a : b
#define swapcode(TYPE, parmi, parmj, n) { long i = (n) / sizeof (TYPE); register TYPE *pi = (TYPE *) (parmi); register TYPE *pj = (TYPE *) (parmj); do { register TYPE t = *pi; *pi++ = *pj; *pj++ = t; } while (--i > 0); }
#define SWAPINIT(a, es) swaptype = ((char *)a - (char *)0) % sizeof(long) || es % sizeof(long) ? 2 : es == sizeof(long)? 0 : 1;
static __inline__ void swapfunc(char *a, char *b, int n, int swaptype) { if(swaptype <= 1) swapcode(long, a, b, n) else swapcode(char, a, b, n) }
#define swap(a, b) if (swaptype == 0) { long t = *(long *)(a); *(long *)(a) = *(long *)(b); *(long *)(b) = t; } else swapfunc(a, b, es, swaptype)
#define vecswap(a, b, n) if ((n) > 0) swapfunc(a, b, n, swaptype)
static __inline__ char *med3(char *a, char *b, char *c, Cmp cmp) {
 return cmp(a, b) < 0 ? (cmp(b, c) < 0 ? b : (cmp(a, c) < 0 ? c : a )) :(cmp(b, c) > 0 ? b : (cmp(a, c) < 0 ? a : c )); }
void func_00299810(void *a, size_t n, size_t es, Cmp cmp) {
 char *pa, *pb, *pc, *pd, *pl, *pm, *pn; int d, r, swaptype, swap_cnt;
loop: SWAPINIT(a, es); swap_cnt = 0;
 if (n < 7) { for (pm = (char *) a + es; pm < (char *) a + n * es; pm += es) for (pl = pm; pl > (char *) a && cmp(pl - es, pl) > 0; pl -= es) swap(pl, pl - es); return; }
 pm = (char *) a + (n / 2) * es;
 if (n > 7) { pl = a; pn = (char *) a + (n - 1) * es;
  if (n > 40) { d = (n / 8) * es; pl = med3(pl, pl + d, pl + 2 * d, cmp); pm = med3(pm - d, pm, pm + d, cmp); pn = med3(pn - 2 * d, pn - d, pn, cmp); }
  pm = med3(pl, pm, pn, cmp); }
 swap(a, pm);
 pa = pb = (char *) a + es;
 pc = pd = (char *) a + (n - 1) * es;
 for (;;) {
  while (pb <= pc && (r = cmp(pb, a)) <= 0) { if (r == 0) { swap_cnt = 1; swap(pa, pb); pa += es; } pb += es; }
  while (pb <= pc && (r = cmp(pc, a)) >= 0) { if (r == 0) { swap_cnt = 1; swap(pc, pd); pd -= es; } pc -= es; }
  if (pb > pc) break;
  swap(pb, pc); swap_cnt = 1; pb += es; pc -= es; }
 if (swap_cnt == 0) { for (pm = (char *) a + es; pm < (char *) a + n * es; pm += es) for (pl = pm; pl > (char *) a && cmp(pl - es, pl) > 0; pl -= es) swap(pl, pl - es); return; }
 pn = (char *) a + n * es;
 r = min(pa - (char *)a, pb - pa); vecswap(a, pb - r, r);
 r = min(pd - pc, pn - pd - es); vecswap(pb, pn - r, r);
 if ((r = pb - pa) > es) func_00299810(a, r / es, es, cmp);
 if ((r = pd - pc) > es) { a = pn - r; n = r / es; goto loop; }
}
