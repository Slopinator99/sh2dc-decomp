/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; } Pk;
void sceVif0PkInit(Pk *, u64);
void sceVif0PkRef(Pk *, void *, u32, u32, u32, s32);
void sceVif0PkEnd(Pk *, s32);
void sceVif0PkAddCode(Pk *, u32);
void sceVif0PkTerminate(Pk *);
void MakeTransferDefaultClusterNodesPacket(void *addr, void *src, u32 n) {
    Pk pk;
    u32 q = (n * 6 + 15) >> 4;

    sceVif0PkInit(&pk, ((u64)addr & 0x0FFFFFFF) | 0x20000000);
    sceVif0PkRef(&pk, src, q, (n - 1) | 0x04000000, ((n & 0xFF) << 16) | 0x69000000, 0);
    sceVif0PkEnd(&pk, 0);
    sceVif0PkAddCode(&pk, 0x14000000);
    sceVif0PkAddCode(&pk, 0x10000000);
    sceVif0PkTerminate(&pk);
}
