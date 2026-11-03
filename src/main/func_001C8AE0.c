/* shSyncVStartInit (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
extern char D_003663E8[];
extern char D_003663F0[];
extern void shSyncVInitSub(void *, void *, int);

void shSyncVStartInit(void) {
    shSyncVInitSub((void *)D_003663E8, (void *)D_003663F0, 0x2);
}
