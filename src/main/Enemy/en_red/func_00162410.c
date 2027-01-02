#include "types.h"
#include "Enemy/en_types.h"

extern EnStateTable6 D_002D3D60;

void enREDCtrlMain(s8 *arg0) {
    EnStateTable6 t = D_002D3D60;
    t.f[arg0[1]](arg0);
}
