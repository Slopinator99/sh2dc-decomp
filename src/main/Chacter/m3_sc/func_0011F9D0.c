/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00102020();
s32 func_001046F0();
s32 func_001047A0();
s32 func_00104900();
s32 func_001049B0();
s32 func_00104AA0();
s32 func_00104AF0();
s32 func_00104B40();
s32 func_00104BE0();
s32 func_00104C80();
s32 func_00104D20();
void func_00112420(s32);
s32 func_00113E00();
s32 func_0011E9B0();
s32 func_0011EA20();
s8 *func_0011ED60(s32, s64);
void func_00121BB0(s8 *, s32);
s32 func_00147FC0();
s32 func_00148140();
void func_0018E4E0(s8 *, s32, f32);
s32 func_0023C0D0();
void func_00261230(s32);
s32 func_00279C70(s32);

void func_0011F9D0(s8 *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s8 *temp_v0;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0x10);
    switch (temp_v1) {
    case 0x100:
    case 0x101:
        func_001046F0(M2C_FIELD(arg0, s32 *, 0x280));
        func_00102020(arg0 + 0x280, 0);
        func_001047A0(M2C_FIELD(arg0, s32 *, 0x1F0));
        func_00102020(arg0 + 0x1F0, 1);
        func_00104900(M2C_FIELD(arg0, s32 *, 0x1F0));
        func_0011EA20(arg0 + 0x1F0);
        func_001049B0(M2C_FIELD(arg0, s32 *, 0x1F0));
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000) {
            func_001047A0(M2C_FIELD(arg0, s32 *, 0x1F0));
            func_0011E9B0(arg0 + 0x1F0);
        }
        break;
#ifndef VERSION_2001
    case 0x10E:
        func_00104B40(M2C_FIELD(arg0, s32 *, 0x280));
        func_00102020(arg0 + 0x280, 0);
        func_00104BE0(M2C_FIELD(arg0, s32 *, 0x1F0));
        func_00102020(arg0 + 0x1F0, 4);
        func_00104C80(M2C_FIELD(arg0, s32 *, 0x1F0));
        func_0011EA20(arg0 + 0x1F0);
        func_00104D20(M2C_FIELD(arg0, s32 *, 0x1F0));
        break;
#endif
    case 0x105:
        func_00102020(arg0 + 0x280, 0);
        func_00104AA0(M2C_FIELD(arg0, s32 *, 0x280));
        func_0011E9B0(arg0 + 0x280);
        func_00104AF0(M2C_FIELD(arg0, s32 *, 0x280));
        break;
    default:
        func_00102020(arg0 + 0x280, 0);
        break;
    }
    temp_a0 = M2C_FIELD(arg0, s16 *, 0x10);
    switch (temp_a0) {
    case 0x101:
    case 0x100:
#ifndef VERSION_2001
    case 0x10E:
#endif
        if ((temp_v0 = func_0011ED60(((func_00279C70(temp_a0) & 0xFF) + 0x800) & 0xFFFF, -1)) != 0) {
            func_00121BB0(temp_v0, M2C_FIELD(arg0, s16 *, 0x10));
        }
        break;
    case 0x10B:
        func_00261230(temp_a0);
        break;
    case 0x203:
        func_00147FC0(M2C_FIELD(arg0, s32 *, 0x1E4));
        break;
    case 0x20A:
        func_00148140(M2C_FIELD(arg0, s32 *, 0x1E4));
        break;
    }
    temp_a0_2 = M2C_FIELD(arg0, s16 *, 0x10);
    switch (temp_a0_2) {
    case 0x101:
    case 0x100:
        func_00112420(temp_a0_2);
        func_0018E4E0(arg0, 0, 3.0f);
        if (func_00113E00() != 0) {
            func_0023C0D0();
            func_0018E4E0(arg0, 1, 3.0f);
        }
        break;
    }
}
