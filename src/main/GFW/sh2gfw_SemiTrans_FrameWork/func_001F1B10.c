/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x990]; s32 unk990; s8 p2[0x7C]; s32 unkA10, unkA14; } O;
extern s32 D_011C1580;
extern s32 D_00E82D78;
void SetDrawParmsToVu0(O *);
void Init_Vu0TrMan(s32);
s32 CheckGeom(O *);
void Change_Vu0CalcMode(void);
void Exec_Calc_Sort(s32);
s32 Next_Info(void);
void sh2gfw_Draw_SemiTexUsing(O *o) {
    if (o->unkA10 == 0 && o->unkA14 == 0) {
        return;
    }
    SetDrawParmsToVu0(o);
    D_011C1580 = -1;
    if (o->unkA10 != 0) {
        Init_Vu0TrMan(o->unkA10);
        while (CheckGeom(o) != 0) {
            Change_Vu0CalcMode();
            Exec_Calc_Sort(o->unk990);
            if (Next_Info() == -1) {
                break;
            }
        }
    }
    if (o->unkA14 != 0 && D_00E82D78 != 0) {
        Init_Vu0TrMan(o->unkA14);
        while (CheckGeom(o) != 0) {
            Change_Vu0CalcMode();
            Exec_Calc_Sort(D_00E82D78);
            if (Next_Info() == -1) {
                break;
            }
        }
    }
}
