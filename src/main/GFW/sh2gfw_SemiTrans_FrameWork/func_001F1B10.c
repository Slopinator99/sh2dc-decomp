/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_011C1580;
extern s32 D_00E82D78;
void SetDrawParmsToVu0(sh2gfw_BLOCK_MAN *);
void Init_Vu0TrMan(s32);
s32 CheckGeom(sh2gfw_BLOCK_MAN *);
void Change_Vu0CalcMode(void);
void Exec_Calc_Sort(s32);
s32 Next_Info(void);
void sh2gfw_Draw_SemiTexUsing(sh2gfw_BLOCK_MAN *o) {
    if ((s32)o->pKT_GTR == 0 && (s32)o->pKT_LTR == 0) {
        return;
    }
    SetDrawParmsToVu0(o);
    D_011C1580 = -1;
    if ((s32)o->pKT_GTR != 0) {
        Init_Vu0TrMan((s32)o->pKT_GTR);
        while (CheckGeom(o) != 0) {
            Change_Vu0CalcMode();
            Exec_Calc_Sort((s32)o->pTexMAN[0]);
            if (Next_Info() == -1) {
                break;
            }
        }
    }
    if ((s32)o->pKT_LTR != 0 && D_00E82D78 != 0) {
        Init_Vu0TrMan((s32)o->pKT_LTR);
        while (CheckGeom(o) != 0) {
            Change_Vu0CalcMode();
            Exec_Calc_Sort(D_00E82D78);
            if (Next_Info() == -1) {
                break;
            }
        }
    }
}
