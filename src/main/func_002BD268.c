/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

s32 func_002BD268(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    SCF_ASSERT(temp_a0 < 100, 281, scf_bcd_max)
    return (((temp_a0 / 10) * 6) + temp_a0) & 0xFF;
}
