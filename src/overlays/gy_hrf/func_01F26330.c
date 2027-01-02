/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

s32 CharaWorkCreate();
void shSdCall();
extern QuadWord D_01F27460;
extern QuadWord D_01F27450;

s32 func_01F26330(void) {
    QuadWord a;
    QuadWord b;
    QuadWord *src;
    QuadWord *pb;
    QuadWord *pa;

    src = &D_01F27460;
    pb = &b;
    *pb = *src;
    src = &D_01F27450;
    pa = &a;
    *pa = *src;
    CharaWorkCreate(0x208, 0, pa, pb, 0xF);
    shSdCall(0x3F4, 0, 0, 0);
    shSdCall(V2001(0xEA98, 0xEA91), 0, 0, 0);
    return 1;
}
