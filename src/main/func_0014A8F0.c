/* enAnimeFrameSet (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x14];
    int w14;
    char pad2[8];
    int w20;
} S;

void shCharacterAnimeFrameSet(int);

void enAnimeFrameSet(S *a0, unsigned short a1) {
    a0->w14 = a1 * 2400;
    shCharacterAnimeFrameSet(a0->w20);
}
