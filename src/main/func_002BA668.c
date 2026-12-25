/* CC: ee-gcc -O2 -G0 */
typedef int s32; typedef unsigned int u32;
typedef struct { char p[0x118]; s32 x118; s32 p1; s32 x120; char p2[0x50]; s32 x174; char p3[0x44]; void *x1BC; char p4[12]; void *x1CC; char p5[12]; void *x1DC; } C;
extern char D_003CBF88[];
void func_002BA850(); void func_002B7EA0(); void func_002B7FB0();
void func_002BA668(C *c) { s32 n = c->x118; if (c->x120) func_002BA850(c, D_003CBF88, n); else if (c->x174 == 3) func_002B7EA0(c, c->x1BC, n - 1); else func_002B7FB0(c, c->x1CC, c->x1DC, n - 1); c->x120 = 0; }
