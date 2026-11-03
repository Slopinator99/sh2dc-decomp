/* fontShadowOff (src/Font/font.c, beta debug symbols, exact) */

extern char D_01148FC0[];
extern short D_011699F6;
void fontShadowOff(void)
{
  int new_var;
  if ((*((short *) (D_01148FC0 + (new_var = 0x20A36)))) < 4)
  {
    D_011699F6 += 4;
  }
}
