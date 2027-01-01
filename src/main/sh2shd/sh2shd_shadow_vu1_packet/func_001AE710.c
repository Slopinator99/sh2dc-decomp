/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { long long lo; long long hi; } Q128;
typedef struct DROP_SHADOW_MICRO_FRAME DROP_SHADOW_MICRO_FRAME;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct SHADOW_PACKET_BUF SHADOW_PACKET_BUF;
union Q_WORDDATA
{
	unsigned int ui32[4];
	unsigned short us16[8];
	float fl32[4];
	unsigned char uc8[16];
	int si32[4];
	short ss16[8];
	char sc8[16];
	unsigned long long ul64[2];
	Q128 ul128;
};
struct DROP_SHADOW_MICRO_FRAME
{
	float drop_shadow[4][4];
	float world_clip[4][4];
	float clip_screen[4][4];
	Q_WORDDATA color;
	Q_WORDDATA giftag_color;
	Q_WORDDATA giftag_dummy;
	Q_WORDDATA giftag_default;
	Q_WORDDATA fog_param;
	Q_WORDDATA alpha0;
	Q_WORDDATA alpha_range;
	Q_WORDDATA alpha_switch;
	unsigned int* pKickAddr;
	unsigned int* pRawData;
};
struct SHADOW_PACKET_BUF
{
	Q_WORDDATA* head;
	Q_WORDDATA* curr;
};
void func_001AEA90();

void drop_shadow_add_micro2kick_packet(DROP_SHADOW_MICRO_FRAME *mic, SHADOW_PACKET_BUF *packbuf, u32 *rawdata) {
    Q_WORDDATA *temp_s0;

    temp_s0 = packbuf->curr;
    mic->pKickAddr = (unsigned int *)(packbuf);
    mic->pRawData = rawdata;
    temp_s0->ui32[0] = 0x50000000;
    temp_s0->ui32[1] = (unsigned int)(mic->pRawData);
    temp_s0->ui32[2] = 0;
    temp_s0->ui32[3] = 0;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0x30000010;
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32)((u64)mic->world_clip[0] & 0x7FFFFFFF);
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0x01000101;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = 0x6C100010;
    M2C_FIELD(temp_s0, s32 *, 0x20) = 0x10000000;
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0x0300006E;
    M2C_FIELD(temp_s0, s32 *, 0x2C) = 0x020001C9;
    func_001AEA90(0x30);
    M2C_FIELD(temp_s0, s32 *, 0x30) = 0x70000000;
    M2C_FIELD(temp_s0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_s0, s64 *, 0x38) = 0;
    packbuf->curr = temp_s0 + 3;
}
