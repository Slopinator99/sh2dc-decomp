/* ktVif1Init (src/Chacter_Draw/vifot/sh_kt_vif1.c, beta debug symbols, exact) */
extern int vif1_work;

void memset(int *, int, int);
int sceDmaGetChan(int);

void ktVif1Init(void) {
    memset(&vif1_work, 0, 4);
    vif1_work = sceDmaGetChan(1);
}
