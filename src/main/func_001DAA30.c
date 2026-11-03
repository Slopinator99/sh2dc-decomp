/* dbFlag (src/DBG/dbflag.c, beta debug symbols, exact) */
extern int execEnv_debug_flag;

int dbFlag(int a) {
    return execEnv_debug_flag & a;
}
