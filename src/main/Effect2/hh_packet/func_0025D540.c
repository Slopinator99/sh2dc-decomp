/* HH_Vif1Packet_Send (src/Effect2/hh_packet.c, beta debug symbols, align) */
#include "types.h"

s32 func_0018EF10();
s32 func_0025D140();
s32 func_002BCA20();
s32 func_002BCBD8();
s32 func_002BCC88();
extern s32 D_0039DF00;
extern s32 D_0120D450;

void func_0025D540(void) {
    s32 sp1C;

    func_002BCC88(&D_0120D450);
    func_002BCBD8(&D_0120D450, 0);
    func_002BCA20(&D_0120D450);
    while (func_0025D140(D_0039DF00, &sp1C) != 0) {
        func_0018EF10(sp1C);
    }
}
