/* ItemCombinationUseCheck (src/Event/item.c, beta debug symbols, exact) */
extern int D_002E3180[];
extern int D_002E3184[];
extern int D_002E3188[];
extern int D_002E318C[];

int ItemCombinationUseCheck(int a, int b, int c) {
    int t;
    int i;
    int r;

    if (b < a) {
        t = a;
        a = b;
        b = t;
    }
    if (c < a) {
        t = a;
        a = c;
        c = t;
    }
    if (c < b) {
        t = b;
        b = c;
        c = t;
    }
    if (b == 0) {
        return c;
    }
    r = 0;
    for (i = 0; i < 11; i++) {
        int o = i << 4;

        if (a == *(int *)((char *)D_002E3180 + o) && b == *(int *)((char *)D_002E3184 + o) &&
            c == *(int *)((char *)D_002E3188 + o)) {
            r = *(int *)((char *)D_002E318C + o);
            break;
        }
    }
    return r;
}
