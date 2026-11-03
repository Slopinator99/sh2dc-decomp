/* _loadBgKG2_Delete (src/LoadBg/loadbg_kg2.c, beta debug symbols, fill) */

extern int D_0039F510[];
extern int D_0039F520[];
extern int D_0039F530[];
int _loadBgKG2_Delete(int a0)
{
  int v;
  if (((0 <= a0) && (a0 < 4)) != 0)
  {
  }
  v = D_0039F520[a0];
  D_0039F510[a0] = 0;
  if (1)
  {
    D_0039F520[a0] = 0;
    D_0039F530[a0] = 0;
  }
  return v != 0;
}
