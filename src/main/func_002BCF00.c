/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 func_001EA410();
s32 func_002AD1C8();
s32 func_002AD450();
s32 func_002AD808();
extern s8 D_003B22E0;

s8 *func_002BCF00(void) {
    s32 temp_v0;

    if (D_003B22E0 == 0) {
        temp_v0 = func_002AD1C8("rom0:ROMVER", 1);
        if (temp_v0 == -1) {
            func_001EA410("Can't open rom0:ROMVER\n", &D_003B22E0);
        }
        if (func_002AD808(temp_v0, &D_003B22E0, 0xE) == -1) {
            func_001EA410("Can't read rom error\n");
        }
        func_002AD450(temp_v0);
    }
    return &D_003B22E0;
}
