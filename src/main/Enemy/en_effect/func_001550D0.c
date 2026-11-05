/* enEfctSetSprayTex (src/Enemy/en_effect.c, beta debug symbols, align) */
extern char D_0058B420[];
extern long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int, int);

void enEfctSetSprayTex(void) {
    *(long *)D_0058B420 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(2, 0);
}
