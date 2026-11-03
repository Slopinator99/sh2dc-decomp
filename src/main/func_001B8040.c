/* ItemPutForShelf (src/Event/item.c, beta debug symbols, exact) */
extern int *D_011377A0;

void func_001B8040(void) {
    void (*fn)(void) = *(void (**)(void))((char *)*(int **)((char *)D_011377A0 + 8) + 4);
    fn();
}
