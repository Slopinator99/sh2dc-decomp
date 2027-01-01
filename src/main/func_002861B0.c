/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 sh2gfw_Delete_Model_from_CharaID();
s32 func_001EA410();
s32 BgCharaDelSlot();
s32 func_00285B80();
s32 LoadBgCharaIsLoadSlot();
typedef struct { s32 a; s8 pad[8]; Q *b; } E;
extern E D_003A8274[];

void func_002861B0(s32 arg0, s32 arg1) {
    Q *p;
    s32 t;

    if (LoadBgCharaIsLoadSlot(arg1) != 0) {
        t = D_003A8274[arg1].a;
        if ((t != 0) && (t != arg0)) {
            p = D_003A8274[arg1].b;
            if (p->u32[1] != 0) {
                func_001EA410("slot%d(%d) clear\n", arg1, p->u32[1]);
                sh2gfw_Delete_Model_from_CharaID(p->u32[1]);
                func_00285B80(p->u32[1]);
                BgCharaDelSlot(arg1);
            }
        }
    }
}
