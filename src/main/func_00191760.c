/* UtilStrConvertHdPath (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
int UtilStrConvertHdPath(char *p, int i) {
    char c;

    i = 0;
    while ((c = *p) != 0) {
        if (c == 0x5C) {
            *p = 0x2F;
        }
        p++;
        i++;
    }
    return i - 1;
}
