/* CC: ee-gcc -O2 -G8 */
/* sceGsPutIMR (libgraph): named after the public Sony SDK function that does the same */
#include "types.h"

s32 GsGetIMR();
s32 GsPutIMR(s32);

s32 sceGsPutIMR(s32 arg0) {
    s32 temp_s1;

    temp_s1 = GsGetIMR();
    GsPutIMR(arg0);
    return temp_s1;
}
