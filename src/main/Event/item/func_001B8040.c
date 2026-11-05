/* ItemPutForShelf (src/Event/item.c, beta debug symbols, exact) */
extern int *stage;

void ItemPutForShelf(void) {
    void (*fn)(void) = *(void (**)(void))((char *)*(int **)((char *)stage + 8) + 4);
    fn();
}
