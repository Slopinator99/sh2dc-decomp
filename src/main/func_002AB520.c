/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 RemoveDmacHandler(s32, s32);
s32 func_002A9BC0(s32);
extern s32 D_003B11B0;
extern s32 D_01F1E1D4;

void func_002AB520(void) {
    func_002A9BC0(5);
    RemoveDmacHandler(5, D_01F1E1D4);
    D_003B11B0 = 0;
}
