/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { s32 pad[37]; f32 f94; } Obj;
Obj *Get_NowDrawEnvData(void);
s32 DramaDemoNumber(void);

void func_01F25A80(void) {
    Obj *p;
    f32 f;

    p = Get_NowDrawEnvData();
    switch (DramaDemoNumber()) {
    case 0x30:
    case 0x31:
    case 0x32:
        *(volatile f32 *)0x002D6B38 = 7500.0f;
        *(volatile f32 *)0x002D6B2C = 1.0f;
        break;
    case 0:
    default:
        f = p->f94;
        if (f != 0.0f) {
            *(volatile f32 *)0x002D6B38 = f;
        } else {
            *(volatile f32 *)0x002D6B38 = 7500.0f;
        }
        *(volatile f32 *)0x002D6B2C = 100.0f;
        break;
    }
}
