/* PacketGIF_Post (src/GFW/sh2gfw_parse_and_packet.c, beta debug symbols, fill) */
#include "types.h"
#include "sh2_types.h"

s32 func_00195750();

void PacketGIF_Post(sh2gfw_GIFTAG_HEAD *arg0, s32 *arg1) {
    s32 temp_s0;
    u8 temp_a0;

    temp_s0 = *arg1;
    temp_a0 = arg0->abe;
    switch (temp_a0) {
    case 0:
    case 3:
    case 5:
        break;
    case 1:
    case 6:
        func_00195750(temp_a0);
        break;
    }
    *arg1 = temp_s0;
}
