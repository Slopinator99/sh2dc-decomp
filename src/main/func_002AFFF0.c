/* CC: ee-gcc -O2 -G0 */
/* sceSifAllocIopHeap (libsifiop): named after the public Sony SDK function that does the same */
extern int D_003B1258, D_01F21000, D_01F20FC0;
extern char D_01F20F80[];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifAllocIopHeap(int x)
{
    if (D_003B1258 < 0)
        return 0;
    D_01F21000 = x;
    if (sceSifCallRpc(D_01F20F80, 1, 0, &D_01F21000, 4, &D_01F20FC0, 4, 0, 0) < 0)
        return 0;
    return D_01F20FC0;
}
