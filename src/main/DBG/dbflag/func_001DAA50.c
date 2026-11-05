/* dbFlagSet (src/DBG/dbflag.c, beta debug symbols, exact) */
extern unsigned int execEnv_debug_flag;

void dbFlagSet(unsigned int a0) {
    execEnv_debug_flag |= a0;
}
