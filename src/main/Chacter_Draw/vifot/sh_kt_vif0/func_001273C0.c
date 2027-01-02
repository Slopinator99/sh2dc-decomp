/* ktVif0Wait (src/Chacter_Draw/vifot/sh_kt_vif0.c, beta debug symbols, exact) */
extern int vif0_work;

int sceDmaSync(int, int, int);

void ktVif0Wait(void) {
    while (sceDmaSync(vif0_work, 0, 0) != 0) {
    }
}
