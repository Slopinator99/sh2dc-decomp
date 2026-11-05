/* enEfctSetTYU2DTex (src/Enemy/en_effect.c, beta debug symbols, exact) */
extern char D_0058B480[];
extern long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int, int);

void enEfctSetTYU2DTex(void) {
    *(long *)D_0058B480 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x13, 0);
}
