/* ktVif0Init (src/Chacter_Draw/vifot/sh_kt_vif0.c, beta debug symbols, exact) */
extern int vif0_work;
void memset();
int sceDmaGetChan();

void ktVif0Init(void) {
    memset(&vif0_work, 0, 4);
    vif0_work = sceDmaGetChan(0);
}
