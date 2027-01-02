/* CC: ee-gcc -O2 -G0 */
/* sceSifLoadIopHeap (libsifiop): named after the public Sony SDK function that does the same */
struct Req { int mode; char name[0xFC]; };
extern int D_003B1258;
extern struct Req en_list;
extern char D_01F20F80[];
extern int D_01F20FC0;
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifLoadIopHeap(const char *name, int mode)
{
    int i;

    if (D_003B1258 < 0)
        return 0;
    for (i = 0; i < 0xFC; i++) {
        if ((en_list.name[i] = name[i]) == 0)
            break;
    }
    if (i == 0xFC) {
        i = 0xFB;
        en_list.name[0xFB] = 0;
    }
    en_list.mode = mode;
    en_list.name[0xFB] = 0;
    if (sceSifCallRpc(D_01F20F80, 3, 0, &en_list, i + 5, &D_01F20FC0, 4, 0, 0) < 0)
        return -1;
    return D_01F20FC0;
}
