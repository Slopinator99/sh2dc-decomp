/* EfctInitHeap (src/Effect/ef_malloc.c, beta debug symbols, exact) */
extern int EfctCtrl;

int utilHeapInit(void);
void func_001EA410(char *);

int EfctInitHeap(int a0) {
    EfctCtrl = utilHeapInit();
    if (a0 != EfctCtrl) {
        func_001EA410("ef_malloc.c:18> address mismatch.\n");
    }
    return EfctCtrl;
}
