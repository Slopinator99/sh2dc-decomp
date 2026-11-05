/* _loadBgCLD_Delete (src/LoadBg/loadbg_cld.c, beta debug symbols, fill) */

extern int D_0039F400[];
extern int D_0039F440[];
extern int D_0039F480[];
int _loadBgCLD_Delete(int a0)
{
  int v;
  if (((0 <= a0) && (a0 < 16)) != 0)
  {
  }
  v = D_0039F440[a0];
  D_0039F400[a0] = 0;
  if (1)
  {
    D_0039F440[a0] = 0;
    D_0039F480[a0] = 0;
  }
  return v != 0;
}
