/* EfctInitHeap (src/Effect/ef_malloc.c, beta debug symbols, exact) */
extern int EfctCtrl;

int utilHeapInit(void);
void wrapPrintf(char *);

int EfctInitHeap(int a0) {
    EfctCtrl = utilHeapInit();
    if (a0 != EfctCtrl) {
        wrapPrintf("ef_malloc.c:18> address mismatch.\n");
    }
    return EfctCtrl;
}
