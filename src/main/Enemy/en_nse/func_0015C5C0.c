/* enNSECtrlMain (src/Enemy/en_nse.c, beta debug symbols, align) */
#include "types.h"
#include "Enemy/en_types.h"

typedef struct { EnStateFunc f[7]; } TB;
extern TB D_002D3970;

void enNSECtrlMain(s8 *arg0) {
    TB t = D_002D3970;
    t.f[arg0[1]](arg0);
}
