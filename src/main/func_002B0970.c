/* CC: ee-gcc -O2 -G0 */
/* sceSifSearchModuleByAddress (libsifiop): named after the public Sony SDK function that does the same */
extern int D_01F21140;
extern char D_01F21340[];
int loadFileBind(void);
int loadFileCheckVersion(void);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifSearchModuleByAddress(int x)
{
    if (loadFileBind() < 0)
        return 0xFFFF0000;
    if (loadFileCheckVersion() != 0)
        return 0xFFFEFFFC;
    D_01F21140 = x;
    if (sceSifCallRpc(D_01F21340, 10, 0, &D_01F21140, 4, &D_01F21140, 4, 0, 0) < 0)
        return 0xFFFEFFFF;
    return D_01F21140;
}
