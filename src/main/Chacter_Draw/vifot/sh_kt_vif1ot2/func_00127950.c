/* ktVif1Ot2KickPre (src/Chacter_Draw/vifot/sh_kt_vif1ot2.c, beta debug symbols, exact) */
extern void Init2ndOT();
extern void Make2ndOT(int);
extern void ktVif1Ot2Reset(int);

void ktVif1Ot2KickPre(int p0) {
    Init2ndOT();
    Make2ndOT(p0);
    ktVif1Ot2Reset(p0);
}
