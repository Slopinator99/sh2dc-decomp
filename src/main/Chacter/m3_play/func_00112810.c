/* shCharacterSetPlayerLow (src/Chacter/m3_play.c, beta debug symbols, align) */
typedef struct W {
    char pad[0x164];
    float a;
    float b;
} W;

extern volatile W *D_003FF780;
extern volatile float D_003FFC80;
extern volatile float D_003FFC84;
void PlayerFunction();
void shCharacterSetFunction();

void shCharacterSetPlayerLow(W *a0) {
    shCharacterSetFunction(a0, PlayerFunction);
    D_003FF780 = a0;
    D_003FF780->a = D_003FFC80;
    D_003FF780->b = D_003FFC84;
}
