/* shBattleSetFeelArea (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x17C];
    float f17C;
    float f180;
} S;

void shBattleSetFeelArea(S *a0, float a1, float a2) {
    a0->f17C = 500.0f * a1;
    a0->f180 = 500.0f * a2;
}
