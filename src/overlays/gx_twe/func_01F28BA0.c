/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { f32 x; f32 y; f32 z; f32 w; } V;
typedef struct {
    s16 a;
    s16 b;
    u8 pad4[0xC];
    u8 c10;
    u8 c11;
    u8 c12;
    u8 c13;
    s8 c14;
} P;
void vwGetViewPosition();
s32 DramaDemoNumber(void);
P *sh2gfw_Get_FilterCommandParams(void);
void sh2gfw_Reset_FilterCommand();

void func_01F28BA0(void) {
    V v;
    P *p;
    s32 m;

    vwGetViewPosition(&v);
    if (v.z < 50000.0f && !(v.y <= -2000.0f) && (DramaDemoNumber() == 6 || DramaDemoNumber() == 7)) {
        p = sh2gfw_Get_FilterCommandParams();
        sh2gfw_Reset_FilterCommand();
        *(volatile s32 *)0x0064F9B0 = 6;
        p->c10 = 3;
        p->c11 = 0x19;
        p->c12 = 0xD8;
        p->c14 = -4;
        m = -8;
        p->a = m;
        p->b = m;
    } else if (*(volatile s32 *)0x0064F9B0 <= 14) {
        sh2gfw_Reset_FilterCommand();
    }
}
