/* ktVif0Wait2 (src/Chacter_Draw/vifot/sh_kt_vif0.c, beta debug symbols, exact) */
void func_001273C0(void);

void func_00127400(void) {
    func_001273C0();
    while ((*(volatile int *)0x10003800 & 0xF000003) != 0) {
    }
}
