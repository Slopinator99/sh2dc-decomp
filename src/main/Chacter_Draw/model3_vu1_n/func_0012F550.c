/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_004527C0;
extern s32 D_00453808;
void sceVif1PkCnt(void *, s32);
void sceVif1PkAddCode(void *, s32);
void sceVif1PkRef(void *, s32, s32, s32, s32, s32);
s32 *sceVif1PkReserve(void *, s32);
void sceVu0CopyVector(s32 *, u8 *);
void MakeBaseSpecularPacket(u8 *m, void *pk) {
    s32 r;
    s32 *q;

    r = (u8)(m[0x44] == 0 ? 0x1E : 0x20);
    sceVif1PkCnt(pk, 0);
    sceVif1PkAddCode(pk, 0x11000000);
    sceVif1PkRef(pk, D_004527C0 + 0x740, 9, 0x01000101, D_00453808 | 0x6C090000, 0);
    sceVif1PkCnt(pk, 0);
    sceVif1PkAddCode(pk, 0x01000101);
    sceVif1PkAddCode(pk, (D_00453808 + 9) | 0x6C010000);
    q = sceVif1PkReserve(pk, 4);
    sceVu0CopyVector(q, m + 0x80);
    q[3] = 0x43000000;
    sceVif1PkAddCode(pk, D_00453808 | 0x04000000);
    sceVif1PkAddCode(pk, r | 0x14000000);
}
