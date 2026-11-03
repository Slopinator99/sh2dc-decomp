/* enINSGetSubCharacter (src/Enemy/en_insect.c, beta debug symbols, align) */
extern char D_00588F10[];
extern char D_013BAA80[];

char *enINSGetSubCharacter(char *a0) {
    return D_013BAA80 + ((a0 - D_00588F10) / 272) * 496;
}
