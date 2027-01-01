/* drop_shadow_set_micro_params (src/sh2shd/sh2shd_shadow_vu1_packet.c, beta debug symbols, fill) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

#ifndef VERSION_2001
#pragma peephole off
#endif
void drop_shadow_set_micro_params(register s8 *arg0, register s8 *arg1) {
    register s8 *s;
    register s8 *d;

    asm {
        addiu d, arg0, 0x40
        addiu s, arg1, 0x150
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
#ifndef VERSION_2001
        addiu arg0, arg0, 0x80
#endif
        addiu s, arg1, 0x190
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, V2001(0, 128)(arg0)
        sq t7, V2001(0x10, 0x90)(arg0)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, V2001(0x20, 0xA0)(arg0)
        sq t7, V2001(0x30, 0xB0)(arg0)
    }
}
