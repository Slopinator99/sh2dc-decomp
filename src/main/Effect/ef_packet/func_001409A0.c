/* shEfctPkInit (src/Effect/ef_packet.c, beta debug symbols, exact) */
extern char D_00588EF0[];
extern void sceVif1PkInit(void *, int);

void * shEfctPkInit(int p0) {
    sceVif1PkInit((void *)D_00588EF0, p0);
    return (void *)D_00588EF0;
}
