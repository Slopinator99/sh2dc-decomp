/* shCdSearchFile (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern char D_003C3F10[];

int ___shCdSearchFile();
void verbose(int, char *, int);

int shCdSearchFile(void) {
    unsigned short s0 = *(unsigned short *)0x10001800;
    int s1 = ___shCdSearchFile();

    verbose(2, D_003C3F10, (unsigned short)(*(unsigned short *)0x10001800 - s0));
    return s1;
}
