/* warning_no_entry (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
extern char execEnv_hd_merge_file[];
extern void wrapPrintf(void *, int);

void warning_no_entry(int p0) {
    wrapPrintf((void *)execEnv_hd_merge_file, p0);
}
