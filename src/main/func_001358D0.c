/* clAddDynamicFloor (src/Collision/cl_main.c, beta debug symbols, align) */

extern int D_004C59A8;
extern char D_004C5920[];
extern char D_004C5924[];
void clAddDynamicFloor(int v)
{
  int off = D_004C59A8 * 68;
  int *c;
  *((int *) ((D_004C5924 + off) + ((*((int *) (D_004C5920 + off))) * 4))) = v;
  (*((int *) (D_004C5920 + off)))++;
}
