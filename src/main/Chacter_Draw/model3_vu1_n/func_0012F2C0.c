/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_004527C0;
extern s32 D_00453808;
void func_002BCA78(void *, s32);
void func_002BCE10(void *, s32);
void func_002BCAD0(void *, s32, s32, s32, s32, s32);
s32 *func_002BCD78(void *, s32);
void MakeEnvironPacket(u8 *m, void *pk) {
    s32 r;
    s32 *q;

    r = (u8)(m[0x44] == 0 ? 0x1A : 0x1C);
    func_002BCA78(pk, 0);
    func_002BCE10(pk, 0x11000000);
    func_002BCAD0(pk, D_004527C0 + 0x600, 8, 0x01000101, D_00453808 | 0x6C080000, 0);
    func_002BCA78(pk, 0);
    func_002BCE10(pk, 0x01000101);
    func_002BCE10(pk, (D_00453808 + 8) | 0x6C010000);
    q = func_002BCD78(pk, 4);
    q[0] = 0x80;
    q[1] = 0x80;
    q[2] = 0x80;
    q[3] = m[0x45];
    func_002BCE10(pk, D_00453808 | 0x04000000);
    func_002BCE10(pk, r | 0x14000000);
}
