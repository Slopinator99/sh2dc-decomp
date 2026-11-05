/* EfctInitHeap (src/Effect/ef_malloc.c, beta debug symbols, exact) */
extern int EfctCtrl;
extern char D_003C20D0[];

int utilHeapInit(void);
void func_001EA410(char *);

int EfctInitHeap(int a0) {
    EfctCtrl = utilHeapInit();
    if (a0 != EfctCtrl) {
        func_001EA410(D_003C20D0);
    }
    return EfctCtrl;
}
