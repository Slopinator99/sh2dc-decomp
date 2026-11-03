/* shCharacter_Manage_SetJamesAnimeAdresss (src/Chacter/sh2_character_manage.c, beta debug symbols, align) */
typedef struct S {
    char pad[0x284];
    int w284;
    char pad2[0xA4];
    int w32C;
} S;

void func_001D18B0(S *a0, int a1) {
    a0->w32C = a1;
    a0->w284 = a0->w32C;
}
