/* gameFadeHalf: a name of ours, the original name is not known */

extern float D_011C152C;
void filterHalveColor();
void gameFadeHalf(void)
{
  float new_var;
  new_var = 0.5f;
  D_011C152C = D_011C152C * new_var;
  filterHalveColor();
}
