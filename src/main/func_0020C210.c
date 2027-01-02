/* mariaSeesPlayer: a name of ours, the original name is not known */
#include "sub_character.h"
extern int pmaria_sub_status_flag;
extern int D_003FF780;
void clCheckHitEyes(_CL_VHIT_RESULT *, int, int, int, int);
int mariaSeesPlayer(int a0, int a1) {
    _CL_VHIT_RESULT r;
    int g = pmaria_sub_status_flag;
    clCheckHitEyes(&r, g, a0, a1, 2);
    if (r.kind == 0 || (r.kind == 3 && (int)r.hobj.chara.sc == D_003FF780)) return 1;
    return 0;
}
