/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001AEA90();

void shadow_add_micro2kick_packet(SHADOW_MICRO_FRAME *arg0, SHADOW_PACKET_BUF *arg1, s32 arg2) {
    s8 *temp_s0;

    temp_s0 = (s8 *)arg1->curr;
    arg0->pKickAddr = (unsigned int *)arg1;
    M2C_FIELD(arg0, s32 *, 0x214) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0) = 0x50000000;
    M2C_FIELD(temp_s0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x214);
    M2C_FIELD(temp_s0, s32 *, 8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0x30000022;
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32)((u64)arg0 & 0x7FFFFFFF);
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0x01000101;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = 0x6C220010;
    M2C_FIELD(temp_s0, s32 *, 0x20) = 0x10000000;
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0x0300006E;
    M2C_FIELD(temp_s0, s32 *, 0x2C) = 0x020001C9;
    func_001AEA90(0x30);
    M2C_FIELD(temp_s0, s32 *, 0x30) = 0x70000000;
    M2C_FIELD(temp_s0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_s0, s64 *, 0x38) = 0;
    arg1->curr = (union Q_WORDDATA *)(temp_s0 + 0x30);
}
