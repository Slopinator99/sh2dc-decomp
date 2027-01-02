/* CFLAGS: -O2,p */
/* mapDebugAlwaysZero: a name of ours, the original name is not known */
/* src/DBG/dbsw_map.c (beta debug symbols): the whole file.
   The helpers are static: the last function keeps $a1 live across the calls to them. */
static int mapDebugAlwaysZero(int n) { return 0; }

/* printR_mapblock */
static void printR_mapblock(void) {}

/* init_map */
static void init_map(int n) {
    switch (n) {
    case 0:
        n = 11;
        break;
    case 1:
        n = 13;
        break;
    case 2:
        n = 15;
        break;
    case 3:
        n = 17;
        break;
    default:
        return;
    }
    mapDebugAlwaysZero(n);
}

void dbSwitchMapPrint(void) {
    int i;
    for (i = 0; i < 32; i++) {
        switch (i) {
        case 0:
            if (mapDebugAlwaysZero(i)) {
                printR_mapblock();
            }
            break;
        case 10:
            if (mapDebugAlwaysZero(i)) {
                init_map(0);
            }
            break;
        case 12:
            if (mapDebugAlwaysZero(i)) {
                init_map(1);
            }
            break;
        case 14:
            if (mapDebugAlwaysZero(i)) {
                init_map(2);
            }
            break;
        case 16:
            if (mapDebugAlwaysZero(i)) {
                init_map(3);
            }
            break;
        }
    }
}
