/* CFLAGS: -O2,p */
/* DataId and NClusters (both static) with ClusterAnimeSet (src/Chacter_Draw/clani.c, beta debug symbols):
 * ClusterAnimeSet keeps both arguments in $a1/$a2 across the calls, which mwcc only does when the callee is a static
 * function defined earlier in the same file. */
#include "common.h"

void ClearWeights(void *p);
void func_001EA410();
extern char D_003C1F20[];
extern char D_003C1F40[];

static int DataId(void *p) { return S32(p, 0); }

static int NClusters(void *p) { return U16(p, 8); }

void ClusterAnimeSet(void *ca, void *data) {
    int id;

    if (ca == 0) {
        return;
    }
    if (data == 0) {
        S32(ca, 0) = 0;
        ClearWeights(ca);
        return;
    }
    id = DataId(data);
    if (id != 0x29843918 && id != 0x29853918) {
        func_001EA410(D_003C1F20);
        return;
    }
    id = NClusters(data);
    if (id != U8(ca, 5)) {
        func_001EA410(D_003C1F40);
        return;
    }
    S32(ca, 0) = (int)data;
    S32(ca, 8) = 0;
    U8(ca, 7) = 1;
}
