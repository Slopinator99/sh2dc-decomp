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
s32 *drawEnvGetCurrent(void);
s32 drawAlwaysZero17B600(void);
P *sh2gfw_Get_FilterCommandParams(void);
void sh2gfw_Reset_FilterCommand();

void func_01F26C40(void) {
    V v;
    s32 *p;
    s32 m;
    s32 s;
    P *q;
    s32 k;

    vwGetViewPosition(&v);
    p = drawEnvGetCurrent();
    if (drawAlwaysZero17B600() == 0) {
        switch (*p) {
        case 0xC005B:
            m = *(volatile s32 *)0x0064F9B0;
            if (m <= 14 || (!(m < 0x13) && m <= 21)) {
                s = *(volatile s32 *)0x0064F9BC;
                q = sh2gfw_Get_FilterCommandParams();
                sh2gfw_Reset_FilterCommand();
                *(volatile s32 *)0x0064F9BC = s;
                *(volatile s32 *)0x0064F9B0 = 6;
                q->c10 = 3;
                q->c11 = 0x19;
                q->c12 = 0xD8;
                q->c14 = 0xC;
                k = -0xC;
                q->a = k;
                q->b = k;
            }
            break;
        default:
            if (*(volatile s32 *)0x0064F9B0 == 6) {
                sh2gfw_Reset_FilterCommand();
            }
            break;
        }
    }
}
