/* shEfctPkTaskHead (src/Effect/ef_packet.c, beta debug symbols, exact) */
extern char D_00588EF0[];
extern void sceVif1PkCnt(void *, int);
extern void sceVif1PkOpenDirectCode(void *, int);

void * shEfctPkTaskHead(void) {
    sceVif1PkCnt((void *)D_00588EF0, 0);
    sceVif1PkOpenDirectCode((void *)D_00588EF0, 0);
    return (void *)D_00588EF0;
}
