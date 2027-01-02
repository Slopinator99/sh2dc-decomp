/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void CharaWorkCreate();
extern QuadWord D_01F25D90;
extern QuadWord D_01F25DA0;

s32 func_01F25500(void) {
    QuadWord a;
    QuadWord b;
    QuadWord *src;
    QuadWord *pb;
    QuadWord *pa;

    src = &D_01F25DA0;
    pb = &b;
    *pb = *src;
    src = &D_01F25D90;
    pa = &a;
    *pa = *src;
    CharaWorkCreate(0x209, 0, pa, pb, 0xF);
    return 1;
}
