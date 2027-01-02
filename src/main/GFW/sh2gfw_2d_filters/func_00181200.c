/* CFLAGS: -O1,p */
#include "GFW/filter_types.h"

FilterParams *sh2gfw_Get_FilterCommandParams(void);
f32 shGetFPS();
f64 fabs(f64);
s32 fptosi(f32);
extern s32 D_0064F9B0;
extern s32 D_0064F9BC;

void sh2gfw_Set_FadeOut_White(f32 fparg0) {
    FilterParams *p;

    p = sh2gfw_Get_FilterCommandParams();
    D_0064F9B0 = 0xF;
    D_0064F9BC = D_0064F9B0;
    p->x9 = 4.27f * fabs(fparg0);
    p->x8 = fptosi(fparg0);
    p->count = 0;
    p->frames = fptosi(fparg0 * shGetFPS());
}
