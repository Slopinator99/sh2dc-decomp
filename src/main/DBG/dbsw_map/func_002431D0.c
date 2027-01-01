/* CFLAGS: -O2,p */
/* src/DBG/dbsw_map.c (beta debug symbols): the whole file.
   The helpers are static: the last function keeps $a1 live across the calls to them. */
static int func_002431D0(int n) { return 0; }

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
    func_002431D0(n);
}

void dbSwitchMapPrint(void) {
    int i;
    for (i = 0; i < 32; i++) {
        switch (i) {
        case 0:
            if (func_002431D0(i)) {
                printR_mapblock();
            }
            break;
        case 10:
            if (func_002431D0(i)) {
                init_map(0);
            }
            break;
        case 12:
            if (func_002431D0(i)) {
                init_map(1);
            }
            break;
        case 14:
            if (func_002431D0(i)) {
                init_map(2);
            }
            break;
        case 16:
            if (func_002431D0(i)) {
                init_map(3);
            }
            break;
        }
    }
}
