/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

u8 func_002BD298(u8);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x1];
    /* 0x01 */ u8 x01;
    /* 0x02 */ u8 x02;
    /* 0x03 */ u8 x03;
    s8 p04[0x1];
    /* 0x05 */ u8 x05;
    /* 0x06 */ u8 x06;
    /* 0x07 */ u8 x07;
} Unk2BD2B8;
void func_002BD2B8(Unk2BD2B8 *arg0) {
    SCF_ASSERT(arg0, 306, scf_null)
    arg0->x07 = func_002BD298(arg0->x07);
    arg0->x06 = func_002BD298(arg0->x06);
    arg0->x05 = func_002BD298(arg0->x05);
    arg0->x03 = func_002BD298(arg0->x03);
    arg0->x02 = func_002BD298(arg0->x02);
    arg0->x01 = func_002BD298(arg0->x01);
}
