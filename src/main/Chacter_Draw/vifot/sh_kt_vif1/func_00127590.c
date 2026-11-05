/* ktVif1Init (src/Chacter_Draw/vifot/sh_kt_vif1.c, beta debug symbols, exact) */
extern int vif1_work;

void func_00298670(int *, int, int);
int EvProgGetShotgun(int);

void ktVif1Init(void) {
    func_00298670(&vif1_work, 0, 4);
    vif1_work = EvProgGetShotgun(1);
}
