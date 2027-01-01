/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 MakeVu1PartTransferPacket();
s32 func_0012EDA0();
s32 MakeDrawPacket();
s32 func_002BCA78();
void func_002BCAD0(s32, s32, s32, s32, s32, s32);
s8 *func_002BCD78(s32, s32);
s32 func_002BCE10();
s32 func_002BCE28();
extern s32 D_004527C0;
extern s32 D_00453800;
extern s32 D_00453808;

void DrawPart1(s8 *arg0, s32 arg1) {
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;
    s32 n;
    s8 *q;
    s32 t;
    s32 a;
    s32 c;

    D_00453808 = 0x1F0;
    if (M2C_FIELD(arg0, s32 *, 0x10) == D_00453800) {
        func_002BCA78(arg1, 0);
        func_002BCE10(arg1, 0x11000000);
    }
    D_00453800 = M2C_FIELD(arg0, s32 *, 0x10);
    MakeVu1PartTransferPacket(arg0, arg1);
    func_002BCA78(arg1, 0);
    func_002BCE10(arg1, M2C_FIELD(arg0, s32 *, 0x10) | 0x04000000);
    func_002BCE10(arg1, 0x11000000);
    func_002BCE10(arg1, D_00453808 | 0x6C010000);
    if (M2C_FIELD(arg0, u8 *, 0x40) == 1) {
        v0 = M2C_FIELD(arg0, f32 *, 0x60);
        t = *(s32 *)&v0;
        func_002BCE28(arg1, t);
        v1 = M2C_FIELD(arg0, f32 *, 0x64);
        t = *(s32 *)&v1;
        func_002BCE28(arg1, t);
        v2 = M2C_FIELD(arg0, f32 *, 0x68);
        t = *(s32 *)&v2;
        func_002BCE28(arg1, t);
        v3 = 128.0f;
        t = *(s32 *)&v3;
        func_002BCE28(arg1, t);
    } else {
        func_002BCE28(arg1, 0);
        func_002BCE28(arg1, 0);
        func_002BCE28(arg1, 0);
        func_002BCE28(arg1, 0);
    }
    func_002BCE10(arg1, 0x14000006);
    D_00453808 ^= 0x200;
    switch (M2C_FIELD(arg0, u8 *, 0x40)) {
    case 1:
        break;
    case 2:
    case 3:
    case 4:
        func_0012EDA0(arg0, arg1);
        break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x45) != 0) {
        func_002BCAD0(arg1, D_004527C0 + 0x4C0, 6, 0x01000101, D_00453808 | 0x6C060000, 0);
        func_002BCA78(arg1, 0);
        func_002BCE10(arg1, D_00453808 | 0x04000000);
        func_002BCE10(arg1, 0x14000010);
        D_00453808 ^= 0x200;
    }
    if (M2C_FIELD(arg0, u8 *, 0x40) == (n = 4)) {
        a = D_004527C0 + 0x540;
        c = 0x01000101;
        func_002BCAD0(arg1, a, n, c, D_00453808 | 0x6C040000, 0);
        func_002BCA78(arg1, 0);
        func_002BCE10(arg1, 0x01000101);
        func_002BCE10(arg1, (D_00453808 + 4) | 0x6C010000);
        q = func_002BCD78(arg1, 4);
        M2C_FIELD(q, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x50);
        func_002BCE10(arg1, D_00453808 | 0x04000000);
        func_002BCE10(arg1, 0x14000012);
        D_00453808 ^= 0x200;
    }
    MakeDrawPacket(arg0, arg1);
}
