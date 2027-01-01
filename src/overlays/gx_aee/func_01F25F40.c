/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)

typedef struct Obj {
    u8 pad0[4];
    u32 w4;
    u8 pad8[8];
    s16 h10;
    s16 h12;
    u8 pad14[0x1DC - 0x14];
    struct Obj *next;
} Obj;
s32 DramaDemoNumber(void);
void sh2gfw_Set_DemoRefrectionHighLight();
extern s32 D_01F26BE0;
extern s32 D_01F26BD0;

void func_01F25F40(void) {
    Obj *p;
    f32 f;
    f32 g;

    if (DramaDemoNumber() == 0xE) {
        g = *(volatile f32 *)0x01144FB0;
        f = 360.5f;
        if (g < f) {
        } else {
            sh2gfw_Set_DemoRefrectionHighLight(&D_01F26BE0, &D_01F26BD0);
        }
        f = *(volatile f32 *)0x01144FB0;
        if (f < 360.5f || !(f < 1698.0f)) {
            return;
        }
        for (p = *(Obj **)0x00406594; p != NULL; p = p->next) {
            if (p->h10 == 0x201 && p->h12 == 0) {
                p->w4 &= ~0x10;
                return;
            }
        }
    }
}
