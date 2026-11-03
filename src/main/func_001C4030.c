/* fontMessageNum (src/Font/font.c, beta debug symbols, exact) */
extern int fontGetMesAdr(void);
extern void fontMessage(int);

void fontMessageNum(void) {
    fontMessage(fontGetMesAdr());
}
