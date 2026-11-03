/* shCdSearchFile (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern char D_003C3F10[];

int func_001C7FF0();
void func_001D1B60(int, char *, int);

int func_001C7F80(void) {
    unsigned short s0 = *(unsigned short *)0x10001800;
    int s1 = func_001C7FF0();

    func_001D1B60(2, D_003C3F10, (unsigned short)(*(unsigned short *)0x10001800 - s0));
    return s1;
}
