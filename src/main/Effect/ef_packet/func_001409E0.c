/* shEfctPkReset (src/Effect/ef_packet.c, beta debug symbols, exact) */
extern char D_00588EF0[];
extern void sceVif1PkReset(void *);

void * shEfctPkReset(void) {
    sceVif1PkReset((void *)D_00588EF0);
    return (void *)D_00588EF0;
}
