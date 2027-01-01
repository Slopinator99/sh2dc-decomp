/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 Sort2();
s32 Link();
s32 func_002A9918();

void Make2ndOT(ktVif1Ot2 *arg0) {
    _sceDmaTag *temp_s0;
    _sceDmaTag *temp_s1;
    s32 var_s2;
    s32 var_s3;
    _sceDmaTag *temp_s4;

    temp_s0 = (_sceDmaTag *)M2C_FIELD(arg0, s32 *, 4);
    temp_s1 = (_sceDmaTag *)M2C_FIELD(arg0, s32 *, 0);
    for (var_s2 = arg0->length_1 - 1; var_s2 >= 0; var_s2--) {
        for (var_s3 = Link((s32)temp_s1 + (var_s2 * 0x10)); var_s3 != 0; var_s3 = (s32)temp_s4) {
            temp_s4 = (_sceDmaTag *)Link(var_s3);
            Sort2(temp_s0, var_s3);
        }
    }
    func_002A9918(temp_s0, (s32)temp_s0 + (arg0->length_2 * 0x10));
}
