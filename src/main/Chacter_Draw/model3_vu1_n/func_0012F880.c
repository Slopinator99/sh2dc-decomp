/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_004527C0;
extern s32 D_00453808;
void sceVif1PkCnt(void *, s32);
void sceVif1PkAddCode(void *, s32);
void sceVif1PkRef(void *, s32, s32, s32, s32, s32);
typedef int u128 __attribute__((mode(TI)));
extern u128 D_002D6A80[], D_002D6A60[];
void MakeNormalPacket(u8 *, void *);
void MakeEnvironPacket(u8 *, void *);
void MakeSpecularPacket(u8 *, void *);
void MakeBaseSpecularPacket(u8 *, void *);
void MakeOverPacket(u8 *, void *);
void MakeDrawPacket(u8 *m, void *pk) {
    sceVif1PkRef(pk, D_004527C0 + 0x580, 8, 0x01000101, D_00453808 | 0x6C080000, 0);
    sceVif1PkCnt(pk, 0);
    sceVif1PkAddCode(pk, D_00453808 | 0x04000000);
    sceVif1PkAddCode(pk, 0x14000014);
    D_00453808 ^= 0x200;
    if (m[0x41] == 0) {
        MakeNormalPacket(m, pk);
        if (m[0x45]) {
            MakeEnvironPacket(m, pk);
        }
        if (m[0x40] == 4) {
            sceVif1PkRef(pk, (s32)D_002D6A80 - 0x10, 2, 0x11000000, 0x50000002, 0);
            MakeSpecularPacket(m, pk);
            sceVif1PkRef(pk, (s32)D_002D6A60 - 0x10, 2, 0x11000000, 0x50000002, 0);
        }
    } else {
        if (m[0x40] == 4) {
            MakeBaseSpecularPacket(m, pk);
        }
        MakeOverPacket(m, pk);
    }
}
