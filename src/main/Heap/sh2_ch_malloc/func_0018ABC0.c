/* CFLAGS: -O1,p */
/* shCh_ASC_InitHead (src/Heap/sh2_ch_malloc.c, beta debug symbols, exact) */
int utilHeapInit(int, int);
void func_001EA410(char *);
extern char D_003C2CF0[]; /* "sh2_ch_malloc.c:52> heap init error" */
extern char D_003C2D20[]; /* "ASC-address mismatch." */
extern int D_00FC7908;

/* Probably not the original signature: the float return type (with no return statement) is only there because it
 * is the only form found that reloads D_00FC7908 into v0 as
 * the original does (void, int and pointer return types use v1). Callers ignore the result. */
float shCh_ASC_InitHead(int addr, int size) {
    switch (addr & 0x3F) {
    case 0x10:
        addr += 0x10;
        break;
    case 0x20:
        break;
    case 0x30:
        addr += 0x30;
        break;
    case 0:
        addr += 0x20;
        break;
    default:
        func_001EA410(D_003C2CF0);
        while (1) {
        }
    }
    D_00FC7908 = utilHeapInit(addr, size);
    if (addr != D_00FC7908) {
        func_001EA410(D_003C2D20);
        while (1) {
        }
    }
}
