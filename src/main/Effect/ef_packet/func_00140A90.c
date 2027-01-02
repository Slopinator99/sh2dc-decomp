/* shEfctPkGetKickAddrByd1cSend (src/Effect/ef_packet.c, beta debug symbols, exact) */
extern char D_00588EF0[];
extern int D_00588EF4;
extern void sceVif1PkEnd(void *, int);
extern void sceVif1PkTerminate(void *);

int shEfctPkGetKickAddrByd1cSend(void) {
    sceVif1PkEnd((void *)D_00588EF0, 0);
    sceVif1PkTerminate((void *)D_00588EF0);
    return D_00588EF4;
}
