/* EfctInitHeap (src/Effect/ef_malloc.c, beta debug symbols, exact) */
extern int D_00588EE8;
extern char D_003C20D0[];

int func_0018AE20(void);
void func_001EA410(char *);

int func_00140890(int a0) {
    D_00588EE8 = func_0018AE20();
    if (a0 != D_00588EE8) {
        func_001EA410(D_003C20D0);
    }
    return D_00588EE8;
}
