/* shSyncVEndInit (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
extern char D_003663F8[];
extern char D_00366400[];
extern void shSyncVInitSub(void *, void *, int);

void shSyncVEndInit(void) {
    shSyncVInitSub((void *)D_003663F8, (void *)D_00366400, 0x3);
}
