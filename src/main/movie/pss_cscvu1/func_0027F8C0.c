/* cscVu1SetTag (src/movie/pss_cscvu1.c, beta debug symbols, exact) */
void cscVu1SetTag_frfl();
void cscVu1SetTag_prog();

void cscVu1SetTag(int a0, int a1, int a2, int a3, int t0) {
    switch (a1) {
    case 0:
        cscVu1SetTag_frfl(a0, a2, a3, t0);
        break;
    case 2:
        cscVu1SetTag_prog(a0, a2, a3, t0);
        break;
    }
}
