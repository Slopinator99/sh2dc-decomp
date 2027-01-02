/* CFLAGS: -O2,p */
/* loadUnitRead: a name of ours, the original name is not known */
typedef struct {
    int size;  /* 0x00 */
    int pad4;
    char *buf; /* 0x08 */
} Pool;
typedef struct {
    int id;              /* 0x00 */
    unsigned short sub;  /* 0x04 */
    unsigned short slot; /* 0x06 */
    int addr;            /* 0x08 */
} Unit;
int FcReadPart(int id, char *src, int off, int size);

int loadUnitRead(Pool *p, Unit *u, Unit *req) {
    int size = p->size;
    char *src = p->buf;
    int id;
    unsigned short sub;
    int r;

    src += u->slot * size;
    id = req->id;
    sub = req->sub;
    r = FcReadPart(id, src, sub * size, size);
    if (r >= 0) {
        u->id = id;
        u->sub = sub;
        u->addr = r;
        return 1;
    }
    return 0;
}
