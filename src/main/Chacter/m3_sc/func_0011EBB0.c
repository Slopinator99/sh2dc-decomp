/* shCharacterClusterAnimeSet (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x310];
    int w310;
} S;

void ClusterAnimeSet(int);

void shCharacterClusterAnimeSet(S *a0) {
    ClusterAnimeSet(a0->w310);
}
