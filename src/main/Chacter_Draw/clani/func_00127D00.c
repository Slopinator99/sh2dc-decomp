/* shCharacterInitCluster (src/Chacter_Draw/clani.c, beta debug symbols, exact) */
extern char sh2cluster[];
extern void memset(void *, int, int);

void shCharacterInitCluster(void) {
    memset((void *)sh2cluster, 0, 0x200);
}
