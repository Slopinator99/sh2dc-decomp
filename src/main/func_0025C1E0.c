/* LocalWrapper_TextureTransport_Entry_Delete (src/Effect2/hh_effect_object_texture.c, beta debug symbols, exact) */

extern char D_00E56400[];
int sh2gfw_del_TexMAN();
int LocalWrapper_TextureTransport_Entry_Delete(int *a0)
{
  int new_var2;
  int r = 0;
  int *new_var;
  new_var = a0;
  new_var2 = new_var[0xC];
  if (sh2gfw_del_TexMAN(D_00E56400, new_var2) != 0)
  {
    r = 1;
  }
  return r;
}
