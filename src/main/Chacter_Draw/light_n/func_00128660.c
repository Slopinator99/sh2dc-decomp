/* sh_Set_DrawEnvLightData (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x1C];
    int w1C;
} S;

S *func_001281A0(void);

void sh_Set_DrawEnvLightData(int a0, int a1) {
    func_001281A0()->w1C = a1;
}
