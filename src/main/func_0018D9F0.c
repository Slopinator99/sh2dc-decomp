/* shLensFlareCameraIsSmooth: the original name, found by its place between known functions and by its code */
#include "version.h"
extern int D_01144FB8;

int vcRetCamMvSmoothF(void);

#ifdef VERSION_PAL
#ifdef VERSION_2001
#define D_PAL_0104D450 D_PAL_0103A950 /* its address in the 2001 release */
#endif
extern short D_PAL_0104D450;
int DramaDemoNumber(void);

int shLensFlareCameraIsSmooth(void) {
    int r = DramaDemoNumber();
    if (r != 0) {
        if (D_01144FB8 & 1) {
            D_PAL_0104D450 = 1;
            return r;
        }
        if (D_PAL_0104D450 != 0) {
            D_PAL_0104D450 = 0;
            return 0;
        }
        return 1;
    }
    D_PAL_0104D450 = 0;
    return 1;
}
#else
int shLensFlareCameraIsSmooth(void) {
#ifndef VERSION_2001
    if ((D_01144FB8 & 1) != 0 || vcRetCamMvSmoothF() == 0) {
        return 0;
    }
    return 1;
#else
    return !(D_01144FB8 & 1);
#endif
}
#endif
