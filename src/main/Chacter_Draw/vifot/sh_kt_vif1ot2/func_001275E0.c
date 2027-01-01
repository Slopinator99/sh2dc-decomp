/* CFLAGS: -O2,p */
#include "types.h"

typedef struct _sceDmaTag _sceDmaTag;
typedef struct ktVif1Ot2 ktVif1Ot2;
struct _sceDmaTag
{
	unsigned short qwc;
	unsigned char mark;
	unsigned char id;
	_sceDmaTag* next;
	unsigned int p[2];
};
struct ktVif1Ot2
{
	_sceDmaTag* top_1;
	_sceDmaTag* top_2;
	unsigned int n_bits_1;
	unsigned int n_bits_2;
	unsigned int length_1;
	unsigned int length_2;
	unsigned int mask_1;
	unsigned int mask_2;
};
void ktVif1Ot2Init();
void ktVif1Ot2Reset();
s32 func_00298670();
s32 func_002A92A0();

void ktVif1Ot2Init(ktVif1Ot2 *ot, u32 n_bits_1, _sceDmaTag *top_1, u32 n_bits_2, _sceDmaTag *top_2) {
    _sceDmaTag *var_v1;
    u32 temp_a2;
    u32 var_a0;

    ot->top_1 = top_1;
    ot->top_2 = top_2;
    ot->n_bits_1 = n_bits_1;
    ot->n_bits_2 = n_bits_2;
    temp_a2 = 1 << n_bits_1;
    ot->length_1 = temp_a2;
    ot->length_2 = 1 << n_bits_2;
    ot->mask_1 = temp_a2 - 1;
    ot->mask_2 = ((1 << (n_bits_1 + n_bits_2)) - 1) - ot->mask_1;
    func_00298670(ot->top_2, 0, ot->length_2 * 0x10);
    var_a0 = 0;
    var_v1 = ot->top_2;
    while (var_a0 < ot->length_2) {
        var_v1->id = 0x20;
        var_a0 += 1;
        var_v1 += 1;
    }
    ktVif1Ot2Reset(ot);
    func_002A92A0(0);
}
