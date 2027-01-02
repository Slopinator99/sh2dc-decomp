/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
extern volatile u32 D_11377F4;
extern s32 D_01F26990;
extern s32 D_01F269A0;
extern f32 D_01F269C0;
extern u8 D_01F26C00;
extern f32 D_01F26C08;
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void vcReturnPreAutoCamWork(s32);
void sh2shd_add_map_to_shadow_off_work(s32);
void sh2shd_off_obj(s32, s32);
int SeCallPos(int sd_no, float volume, float *pos, int status);
s32 Se3dPlayCheck(u32);
f32 shGetDT(void);
void Se3dControl(int, float, float *);

void func_01F25990(void) {
    f32 vec[4];
    EvDispList3 r;
    f32 *p;

    r.a = 0;
    switch (RoomNameJms()) {
    case 0x13:
        if ((D_11377B8 >> 27) & 1) {
            EvDispControlModelEntry(&r, 0x13, 0);
            p = (f32 *)D_3FF780;
            if (!(p[8] <= -21600.0f) && p[10] < -101150.0f) {
                if (!((D_11377B8 >> 25) & 1)) {
                    vcSetEventCamParamRefView(&D_01F26990, 0, &D_01F269A0, 0, D_01F269C0, 1);
                    vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
                    D_01F26C00 = 1;
                }
            } else if (D_01F26C00 != 0) {
                vcReturnPreAutoCamWork(1);
                D_01F26C00 = 0;
            }
        } else {
            sh2shd_add_map_to_shadow_off_work(0x12);
            sh2shd_off_obj(0x12, 0x21);
            EvDispControlModelEntry(&r, 0x13, -1);
        }
        break;
    case 0x1F:
        if (!((D_11377F4 >> 8) & 1) && ((f32 *)D_3FF780)[10] < 17000.0f) {
            vec[0] = 60000.0f;
            vec[1] = 0.0f;
            vec[2] = 11350.0f;
            SeCallPos(0x9C51, 1.0f, vec, 2);
            D_11377F4 |= 0x100;
        } else if (Se3dPlayCheck(0x9C51) != 0) {
            D_01F26C08 += shGetDT();
            vec[0] = 60000.0f - 700.0f * D_01F26C08;
            vec[1] = 0.0f;
            vec[2] = 11350.0f;
            Se3dControl(0x9C51, 1.0f, vec);
        }
        break;
    }
    EvDispControlModelExec(&r);
}
