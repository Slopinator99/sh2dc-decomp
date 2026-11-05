/* shCharacterStayObjectScaleSet (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x300];
    float f300;
} S;

void shCharacterStayModelScale(char *);

void shCharacterStayObjectScaleSet(S *a0, float a1) {
    a0->f300 = a1;
    shCharacterStayModelScale((char *)a0 + 0x280);
}
