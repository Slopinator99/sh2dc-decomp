/* shCharacterSetPlayerLow (src/Chacter/m3_play.c, beta debug symbols, align) */
typedef struct W {
    char pad[0x164];
    float a;
    float b;
} W;

extern volatile W *D_003FF780;
extern volatile float D_003FFC80;
extern volatile float D_003FFC84;
void func_00111730();
void func_00120270();

void func_00112810(W *a0) {
    func_00120270(a0, func_00111730);
    D_003FF780 = a0;
    D_003FF780->a = D_003FFC80;
    D_003FF780->b = D_003FFC84;
}
