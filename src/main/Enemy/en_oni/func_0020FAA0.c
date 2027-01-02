#include "types.h"
#include "Enemy/en_types.h"

extern EnStateTable6 D_00374630;

void enONICtrlMain(s8 *arg0) {
    EnStateTable6 t = D_00374630;
    t.f[arg0[1]](arg0);
}
