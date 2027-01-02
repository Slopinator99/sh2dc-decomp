/* enINSGetSubCharacter (src/Enemy/en_insect.c, beta debug symbols, align) */
extern char enLocalWork_Data[];
extern char D_013BAA80[];

char *enINSGetSubCharacter(char *a0) {
    return D_013BAA80 + ((a0 - enLocalWork_Data) / 272) * 496;
}
