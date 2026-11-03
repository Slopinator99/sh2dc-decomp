/* videoDecDelete (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char csct[];
extern void viBufDelete();
extern void func_002B9DB0(void *);

int videoDecDelete(void) {
    viBufDelete();
    func_002B9DB0((void *)csct);
    return 0x1;
}
