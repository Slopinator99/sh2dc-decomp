/* ktVif0Init (src/Chacter_Draw/vifot/sh_kt_vif0.c, beta debug symbols, exact) */
extern int vif0_work;
void func_00298670();
int EvProgGetShotgun();

void ktVif0Init(void) {
    func_00298670(&vif0_work, 0, 4);
    vif0_work = EvProgGetShotgun(0);
}
