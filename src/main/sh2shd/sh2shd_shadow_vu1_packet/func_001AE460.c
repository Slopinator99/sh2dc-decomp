/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

s32 shadowAddPacketCountC();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 call_tag;
    /* 0x04 */ s32 raw_data_addr;
    /* 0x08 */ s32 call_vif_code0;
    /* 0x0C */ s32 call_vif_code1;
    /* 0x10 */ s32 ref_tag;
    /* 0x14 */ s32 frame_addr;
    /* 0x18 */ s32 vif_stcycl;
    /* 0x1C */ s32 vif_unpack;
    /* 0x20 */ s32 cnt_tag;
    /* 0x24 */ s32 cnt_addr;
    /* 0x28 */ s32 vif_base;
    /* 0x2C */ s32 vif_offset;
    /* 0x30 */ s32 end_tag;
    /* 0x34 */ s32 end_addr;
    /* 0x38 */ s64 end_vif_codes;
} MicroKickPacket;
void shadow_add_micro2kick_packet(SHADOW_MICRO_FRAME *arg0, SHADOW_PACKET_BUF *arg1, s32 arg2) {
    MicroKickPacket *temp_s0;

    temp_s0 = (MicroKickPacket *)arg1->curr;
    arg0->pKickAddr = (unsigned int *)arg1;
    *(s32 *)&arg0->pRawData = arg2;
    temp_s0->call_tag = 0x50000000;
    temp_s0->raw_data_addr = *(s32 *)&arg0->pRawData;
    temp_s0->call_vif_code0 = 0;
    temp_s0->call_vif_code1 = 0;
    temp_s0->ref_tag = 0x30000022;
    temp_s0->frame_addr = (s32)((u64)arg0 & 0x7FFFFFFF);
    temp_s0->vif_stcycl = 0x01000101;
    temp_s0->vif_unpack = 0x6C220010;
    temp_s0->cnt_tag = 0x10000000;
    temp_s0->cnt_addr = 0;
    temp_s0->vif_base = 0x0300006E;
    temp_s0->vif_offset = 0x020001C9;
    shadowAddPacketCountC(0x30);
    temp_s0->end_tag = 0x70000000;
    temp_s0->end_addr = 0;
    temp_s0->end_vif_codes = 0;
    arg1->curr = (union Q_WORDDATA *)((s8 *)temp_s0 + 0x30);
}
