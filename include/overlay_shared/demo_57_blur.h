/* Blur filter of scene 0x57, by its time (emr, erb, erc, esu).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"

void sh2gfw_Get_FilterCommandParams(void);
s32 DramaDemoNumber(void);
s32 fptosi(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);
f32 SHARED_CALL1(f32, f32, f32, f32, f32);
extern f32 SHARED_DATA2;
extern f32 SHARED_DATA3;
extern f32 SHARED_DATA4;

void SHARED_FUNC(void) {
    f32 x;

    sh2gfw_Get_FilterCommandParams();
    if (DramaDemoNumber() == 0x57) {
        x = *(f32 *)SHARED_ADDR1;
        if (x < 340.0f) {
            sh2gfw_Set_FilterBlur(fptosi(SHARED_DATA2));
        } else {
            sh2gfw_Set_FilterBlur(fptosi(SHARED_CALL1(0.0f, SHARED_DATA2, SHARED_DATA3, SHARED_DATA4, x)));
        }
    } else if (*(s32 *)SHARED_ADDR2 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
