/* EFCTResetRGBA (src/Effect/ef_common.c, beta debug symbols, exact) */

void func_001407C0(char *a0, char *a1, int a2, int a3)
{
  int i;
  for (i = 0; i < 4; i++)
  {
    char c = a0[0];
    char *p = a1 + (i * 0x60);
    (a1 + (i * 0x60))[0x30] = c;
    (a1 + (i * 0x60))[0x31] = a0[4];
    (a1 + (i * 0x60))[0x32] = a0[8];
    (a1 + (i * 0x60))[0x33] = a0[0xC];
  }

}
