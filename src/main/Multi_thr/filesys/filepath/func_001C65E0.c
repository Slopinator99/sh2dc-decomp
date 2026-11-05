/* shPathCheckExecRoot (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
int pathname_skipcheck(void);

int shPathCheckExecRoot(void) {
    return pathname_skipcheck() == 0;
}
