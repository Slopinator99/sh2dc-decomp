/* enEfctSetPoisonTex: the original name, found by its place between known functions and by its code */
extern char D_0058B360[];
extern long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int, int);

void enEfctSetPoisonTex(void) {
    *(long *)D_0058B360 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(2, 0);
}
