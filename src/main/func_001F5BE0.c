/* optionKeyRestore: a name of ours, the original name is not known */

typedef struct B96
{
  int w[24];
} B96;
extern B96 D_011C17D0;
extern B96 D_011C1830;
void optionKeyRestore(void)
{
  B96 *new_var;
  D_011C17D0 = *(new_var = &D_011C1830);
}
