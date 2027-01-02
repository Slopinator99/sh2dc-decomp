/* timeSetFrameCount: a name of ours, the original name is not known */
#include "version.h"
extern int D_011C18F8;
extern int D_011C18F0;
extern float D_011C18E8;
extern float D_011C18E0;
extern float D_011C18D8;
extern float D_011C18D0;

void timeSetFrameCount(int a0) {
    float f;

    D_011C18F8 = a0;
    D_011C18F0 = a0;
    f = a0;
    D_011C18E8 = f;
    D_011C18E0 = f;
    D_011C18D8 = f / PAL(60.0f, 50.0f);
    D_011C18D0 = PAL(60.0f, 50.0f) / f;
}
