typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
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
M2C_UNK func_00298670();
M2C_UNK func_002A92A0();

void ktVif1Ot2Init(ktVif1Ot2 *ot, u32 n_bits_1, _sceDmaTag *top_1, u32 n_bits_2, _sceDmaTag *top_2) {
    _sceDmaTag *var_v1;
    u32 temp_a2;
    u32 var_a0;

    ot->top_1 = top_1;
    ot->top_2 = M2C_ERROR(/* Read from unset register $t0 */);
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
loop_2:
    if (var_a0 < ot->length_2) {
        var_v1->id = 0x20;
        var_a0 += 1;
        var_v1 += 0x10;
        goto loop_2;
    }
    ktVif1Ot2Reset(ot);
    func_002A92A0(0);
}
