/* insectGetTexture: a name of ours, the original name is not known */
extern char D_0058B360[];
extern long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int, int);

void insectGetTexture(void) {
    *(long *)D_0058B360 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(2, 0);
}
