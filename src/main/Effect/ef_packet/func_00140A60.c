/* shEfctPkTaskTail (src/Effect/ef_packet.c, beta debug symbols, exact) */
extern char D_00588EF0[];
extern void sceVif1PkCloseDirectCode(void *);

void * shEfctPkTaskTail(void) {
    sceVif1PkCloseDirectCode((void *)D_00588EF0);
    return (void *)D_00588EF0;
}
