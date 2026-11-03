/* shCharacterSetHumanMARLow (src/Chacter/m3_maria.c, beta debug symbols, exact) */
typedef struct W {
    char pad[0x164];
    float a;
    float b;
} W;

extern volatile W *D_011C1900;
extern volatile float D_011C1C7C;
extern volatile float D_011C1C80;
void func_00206AB0();
void func_00120270();

void func_00206C80(W *a0) {
    func_00120270(a0, func_00206AB0);
    D_011C1900 = a0;
    D_011C1900->a = D_011C1C7C;
    D_011C1900->b = D_011C1C80;
}
