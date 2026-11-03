/* enEfctSetInsectTex (src/Enemy/en_effect.c, beta debug symbols, align) */
extern char D_0058B3C0[];
extern long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int, int);

void enEfctSetInsectTex(void) {
    *(long *)D_0058B3C0 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(0x12, 0);
}
