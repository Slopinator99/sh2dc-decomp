/* dbfntlocate (src/DBG/dbfntprint.c, beta debug symbols, align) */
int dbfntlocate(unsigned char a) {
    int v = a;
    if (v != 0 && v < 0x60) {
        v = 0x60;
    }
    return v;
}
