/* ItemEventCheck (src/Event/item.c, beta debug symbols, exact) */
int ItemCombinationUseCheck();
int EventCheck();

int ItemEventCheck(void) {
    int v = ItemCombinationUseCheck();

    if (v == 0) {
        return -2;
    }
    return EventCheck(0, v, 1);
}
