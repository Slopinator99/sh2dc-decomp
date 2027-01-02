/* shadowLightMarkLast: a name of ours, the original name is not known */
extern int D_004C1280;
extern char D_004C128E[];

void shadowLightMarkLast(void) {
    int i = D_004C1280 - 1;

    D_004C128E[i * 16] = 1;
}
