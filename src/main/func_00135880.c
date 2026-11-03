/* clAddDynamicWall (src/Collision/cl_main.c, beta debug symbols, align) */

extern int D_004C5AB8;
extern char D_004C59B0[];
extern char D_004C59B4[];
void clAddDynamicWall(int v)
{
  int off = D_004C5AB8 * 132;
  int *c = (int *) (((0, D_004C59B0)) + off);
  *((int *) ((D_004C59B4 + off) + ((*c) * 4))) = v;
  (*((int *) (((0, D_004C59B0)) + off)))++;
}
