/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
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
    temp_s0[1].ui32[0] = 0x30000010;
    temp_s0[1].ui32[1] = (s32)((u64)mic->world_clip[0] & 0x7FFFFFFF);
    temp_s0[1].ui32[2] = 0x01000101;
    temp_s0[1].ui32[3] = 0x6C100010;
    temp_s0[2].ui32[0] = 0x10000000;
    temp_s0[2].ui32[1] = 0;
    temp_s0[2].ui32[2] = 0x0300006E;
    temp_s0[2].ui32[3] = 0x020001C9;
    func_001AEA90(0x30);
    temp_s0[3].ui32[0] = 0x70000000;
    temp_s0[3].ui32[1] = 0;
    M2C_FIELD(temp_s0, s64 *, 0x38) = 0;
    packbuf->curr = temp_s0 + 3;
}
