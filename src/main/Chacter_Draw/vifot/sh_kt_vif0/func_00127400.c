/* ktVif0Wait2 (src/Chacter_Draw/vifot/sh_kt_vif0.c, beta debug symbols, exact) */
void ktVif0Wait(void);

void ktVif0Wait2(void) {
    ktVif0Wait();
    while ((*(volatile int *)0x10003800 & 0xF000003) != 0) {
    }
}
