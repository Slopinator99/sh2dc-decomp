/* optionKeySave: a name of ours, the original name is not known */

typedef struct B96
{
  int w[24];
} B96;
extern B96 D_011C1830;
extern B96 D_01180070;
void optionKeySave(void)
{
  B96 *new_var;
  B96 *new_var2;
  new_var = (new_var2 = &D_01180070);
  D_011C1830 = *new_var;
}
