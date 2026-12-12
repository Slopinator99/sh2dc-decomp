/* CFLAGS: -O2,p */
/* init_map (src/DBG/dbsw_map.c, beta debug symbols, fill) */
void func_002431D0(int n);

void init_map(int n) {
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
