/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

s32 shadowAddPacketCountC();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 raw_data_addr;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 frame_addr;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 x24;
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s64 x38;
} MicroKickPacket;
void shadow_add_micro2kick_packet(SHADOW_MICRO_FRAME *arg0, SHADOW_PACKET_BUF *arg1, s32 arg2) {
    MicroKickPacket *temp_s0;

    temp_s0 = (MicroKickPacket *)arg1->curr;
    arg0->pKickAddr = (unsigned int *)arg1;
    *(s32 *)&arg0->pRawData = arg2;
    temp_s0->x00 = 0x50000000;
    temp_s0->raw_data_addr = *(s32 *)&arg0->pRawData;
    temp_s0->x08 = 0;
    temp_s0->x0C = 0;
    temp_s0->x10 = 0x30000022;
    temp_s0->frame_addr = (s32)((u64)arg0 & 0x7FFFFFFF);
    temp_s0->x18 = 0x01000101;
    temp_s0->x1C = 0x6C220010;
    temp_s0->x20 = 0x10000000;
    temp_s0->x24 = 0;
    temp_s0->x28 = 0x0300006E;
    temp_s0->x2C = 0x020001C9;
    shadowAddPacketCountC(0x30);
    temp_s0->x30 = 0x70000000;
    temp_s0->x34 = 0;
    temp_s0->x38 = 0;
    arg1->curr = (union Q_WORDDATA *)((s8 *)temp_s0 + 0x30);
}
