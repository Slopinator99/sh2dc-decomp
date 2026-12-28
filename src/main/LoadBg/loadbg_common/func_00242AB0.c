/* FPOSfromBPOS (src/LoadBg/loadbg_common.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
int func_002C1C60(float);

float FPOSfromBPOS(int a0) {
    func_002C1C60(10000.0f + 20000.0f * a0);
    /* (float) of the int result, with no hazard nop after mtc1 */
    asm {
        .word 0x44820000 /* mtc1 v0, f0 */
#ifdef VERSION_2001
        nop
#endif
        .word 0x46800020 /* cvt.s.w f0, f0 */
    }
}
