/* CFLAGS: -O1,p */
void readBufCreate(char *a0) {
    struct R { char pad[0x50000]; int v[3]; } *p = (struct R *)a0;

    p->v[1] = 0;
    p->v[0] = 0;
    p->v[2] = 0x50000;
}
