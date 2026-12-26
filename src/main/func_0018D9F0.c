#include "version.h"
extern int D_01144FB8;

int vcRetCamMvSmoothF(void);

#ifdef VERSION_PAL
extern short D_PAL_0104D450;
int func_001BDA30(void);

int func_0018D9F0(void) {
    int r = func_001BDA30();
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
int func_0018D9F0(void) {
    if ((D_01144FB8 & 1) != 0 || vcRetCamMvSmoothF() == 0) {
        return 0;
    }
    return 1;
}
#endif
