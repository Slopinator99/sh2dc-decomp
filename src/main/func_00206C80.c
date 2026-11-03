/* shCharacterSetHumanMARLow (src/Chacter/m3_maria.c, beta debug symbols, exact) */
typedef struct W {
    char pad[0x164];
    float a;
    float b;
} W;

extern volatile W *pmaria_sub_status_flag;
extern volatile float D_011C1C7C;
extern volatile float D_011C1C80;
void HumanMARFunction();
void shCharacterSetFunction();

void shCharacterSetHumanMARLow(W *a0) {
    shCharacterSetFunction(a0, HumanMARFunction);
    pmaria_sub_status_flag = a0;
    pmaria_sub_status_flag->a = D_011C1C7C;
    pmaria_sub_status_flag->b = D_011C1C80;
}
