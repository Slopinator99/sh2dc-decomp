/* enIKESoundSwing (src/Enemy/en_ike.c, beta debug symbols, exact) */
int shRandI();
void enSoundCall(int, float, int);

void enIKESoundSwing(char *a0) {
    enSoundCall(((shRandI() >> 20) & 3) + 0x484C, 1.0f, *(int *)(a0 + 0x20) + 0x20);
}
