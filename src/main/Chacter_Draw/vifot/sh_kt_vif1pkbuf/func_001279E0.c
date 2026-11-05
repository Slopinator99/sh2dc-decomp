/* sh2_ktVif1kBufInit (src/Chacter_Draw/vifot/sh_kt_vif1pkbuf.c, beta debug symbols, exact) */
extern char vif1_pkbuf[];
extern char D_00438080[];

void ktVif1PkBufInit(char *, char *, int);

void sh2_ktVif1kBufInit(void) {
    ktVif1PkBufInit(vif1_pkbuf, D_00438080, 0x18000);
}
