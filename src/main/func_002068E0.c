/* timeSetFrameCountF: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 fptosi();
extern f32 D_011C18D0;
extern f32 D_011C18D8;
extern f32 D_011C18E0;
extern f32 D_011C18E8;
extern s32 D_011C18F0;
extern s32 D_011C18F8;

void timeSetFrameCountF(f32 fparg0) {
    s32 temp_v0;

    temp_v0 = fptosi();
    D_011C18F8 = temp_v0;
    D_011C18F0 = temp_v0;
    D_011C18E8 = fparg0;
    D_011C18E0 = fparg0;
    D_011C18D8 = fparg0 / PAL(60.0f, 50.0f);
    D_011C18D0 = PAL(60.0f, 50.0f) / fparg0;
}
