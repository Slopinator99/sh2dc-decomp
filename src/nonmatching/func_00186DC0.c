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
typedef struct sh2gfw_GIFTAG_HEAD sh2gfw_GIFTAG_HEAD;
typedef struct sh2gfw_VU_HEAD sh2gfw_VU_HEAD;
struct sh2gfw_GIFTAG_HEAD
{
	unsigned short gsregs_amount;
	unsigned char trans_flg;
	unsigned char eop_flg;
	unsigned int toNextGIFHEAD;
	unsigned short id;
	unsigned char tcc;
	unsigned char tfx;
	unsigned char abe;
	unsigned char pad1;
	unsigned char pad2;
	unsigned char pad3;
};
struct sh2gfw_VU_HEAD
{
	unsigned short vuparm[10];
	unsigned char vukind;
	unsigned char vuamount;
	unsigned char eop_flg;
	unsigned char padc;
	unsigned int vupartsize;
	unsigned int toNextVUPART;
};
int func_00186DC0();
int func_001D1B60();
extern M2C_UNK D_002D6FF0;
extern s8 D_003C2B40;
extern s8 D_003C2B50;
extern s8 D_003C2B60;

s32 func_00186DC0(s32 light_mode, s32 tfx, sh2gfw_GIFTAG_HEAD *pGIF_H, sh2gfw_VU_HEAD *pVU_H) {
    u8 temp_a0;

    if (tfx == 2) {
        pVU_H->vukind = 4;
    }
    temp_a0 = pVU_H->vukind;
    if (temp_a0 == 3) {
        func_001D1B60(1, &D_003C2B40);
    } else if (pGIF_H->abe == 5) {
        func_001D1B60(1, &D_003C2B50);
        pVU_H->vukind = 2;
    } else if (temp_a0 == 2) {
        func_001D1B60(1, &D_003C2B60);
    }
    return *((pVU_H->vukind * 2) + ((pGIF_H->abe << 5) + (&D_002D6FF0 + (light_mode << 8))));
}
