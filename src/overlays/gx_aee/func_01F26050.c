/* CFLAGS: -O1,p */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 c10;
    u8 c11;
    u8 c12;
    u8 c13;
    s8 c14;
} P;
P *sh2gfw_Get_FilterCommandParams(void);
s32 DramaDemoNumber(void);
void sh2gfw_Reset_FilterCommand();
void lensFlareSetOff();
void lensFlareSetOn();

void func_01F26050(void) {
    P *p;
    f32 f;

    p = sh2gfw_Get_FilterCommandParams();
    if (DramaDemoNumber() == 0xE) {
        f = *(volatile f32 *)0x01144FB0;
        if (f < 360.5f || !(f < 1698.0f)) {
            if (*(volatile s32 *)0x0064F9B0 == 5) {
                sh2gfw_Reset_FilterCommand();
            }
            lensFlareSetOff(0);
            lensFlareSetOff(1);
        } else {
            sh2gfw_Reset_FilterCommand();
            *(volatile s32 *)0x0064F9B0 = 5;
            *(volatile s32 *)0x0064F9BC = 0;
            p->c10 = 3;
            p->c14 = -8;
            p->c12 = 0x40;
            p->c11 = 0x82;
            lensFlareSetOn(0);
            lensFlareSetOn(1);
        }
    }
}
