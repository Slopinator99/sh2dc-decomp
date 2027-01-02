/* CC: ee-gcc -O2 -G8 */
/* scfClockBinToBcd: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

u8 scfBinToBcd(u8);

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
} Unk2BD320;
void scfClockBinToBcd(Unk2BD320 *arg0) {
    SCF_ASSERT(arg0, 321, scf_null)
    arg0->x07 = scfBinToBcd(arg0->x07);
    arg0->x06 = scfBinToBcd(arg0->x06);
    arg0->x05 = scfBinToBcd(arg0->x05);
    arg0->x03 = scfBinToBcd(arg0->x03);
    arg0->x02 = scfBinToBcd(arg0->x02);
    arg0->x01 = scfBinToBcd(arg0->x01);
}
