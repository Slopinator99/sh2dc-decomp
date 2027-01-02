/* CFLAGS: -O2,p */
/* _loadBgMem_LoadMemR2L: the original name, found by its place between known functions and by its code */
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

int _loadBgMem_LoadMemR2L(Pool *p, Unit *u, Unit *req) {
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
