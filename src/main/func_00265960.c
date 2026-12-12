/* CFLAGS: -O2,p */
typedef struct {
    int size;  /* 0x00 */
    int pad4;
    char *buf; /* 0x08 */
} Pool;
typedef struct {
    int id;              /* 0x00 */
    unsigned short sub;  /* 0x04 */
    unsigned short slot; /* 0x06 */
} Unit;
void UtilMemCpy(void *d, void *s, int n);

void func_00265960(Pool *sp, Pool *dp, Unit *su, Unit *du) {
    int size = sp->size;
    char *s = sp->buf;
    char *d = dp->buf;
    int i = su->slot;
    int j = du->slot;

    s += i * size;
    UtilMemCpy(d + j * size, s, size);
    du->id = su->id;
    du->sub = su->sub;
}
