/* putopt_int (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern void sprintf(int, void *, int);

void putopt_int(int p0, int p1) {
    sprintf(p0, (void *)"=0x%08x", p1);
}
