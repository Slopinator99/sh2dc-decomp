/* CFLAGS: -O2,p */
/* ___MemShareReleaseMovie (src/SH2_common/mem_share.c, beta debug symbols, align) */
typedef signed char s8;
typedef int s32;

extern void MemShareClearWorkAddr();
extern s8 *D_003A85A0;
extern s8 *D_003A85A8;
extern s8 *D_003A85B0;
extern s8 *D_003A85C0;
extern s8 *D_003A85C8;
extern s8 *D_003A85D0[8];
extern s8 D_013CAA80[];
extern s8 D_0179CA80[];

void ___MemShareReleaseMovie(s32 mode) {
    s8 *p;
    s32 i;

    MemShareClearWorkAddr(mode);
    D_003A85A0 = p = D_013CAA80;
    D_003A85A8 = p + 0x90000;
    D_003A85B0 = p + 0x282000;
    D_003A85C0 = p + 0x342000;
    D_003A85C8 = p = D_0179CA80;
    /* the pointers are filled in pairs, one 0x1E0000 block each */
    for (i = 0; i < 8; i += 2) {
        D_003A85D0[i] = p;
        D_003A85D0[i + 1] = p;
        p += 0x1E0000;
    }
}
