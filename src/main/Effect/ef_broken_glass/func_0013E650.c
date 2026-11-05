/* IsBrokenGlassEffectFinished (src/Effect/ef_broken_glass.c, beta debug symbols, exact) */

int IsBrokenGlassEffectFinished(char *a0, unsigned short a1)
{
  int new_var;
  int r = 1;
  int i;
  for (i = 0; i < a1; i++)
  {
    new_var = i * 0x60;
    if ((*((float *) ((new_var + ((int) a0)) + 0x14))) < 0.0f)
    {
      r = 0;
      break;
    }
  }

  return r;
}
