/* kari_ChAlloc_Init (src/Heap/sh2_ch_malloc.c, beta debug symbols, exact) */
extern char D_00FC7910[];
extern void shCh_ASC_InitHead(char *, int);

void kari_ChAlloc_Init(void) {
    shCh_ASC_InitHead(D_00FC7910, 0x80040);
}
