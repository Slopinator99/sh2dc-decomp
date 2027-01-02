/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

extern volatile u32 D_11377C4;
extern volatile u32 D_1137800;
void mapSetOption0();
void mapSetOption1();
void mapSetOption2On();
void mapSetOption3On();
u8 shSdStat(void);
void shSdCall();

void func_01F25C50(void) {
    mapSetOption0(0x30032);
    mapSetOption1(0x30033);
    mapSetOption2On();
    mapSetOption3On();
    if (((D_11377C4 >> 3) & 1) && !((D_1137800 >> 17) & 1) && shSdStat() == 0) {
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEA7D, 0xEA79), 0, 0, 0);
        asm { nop }
    }
}
