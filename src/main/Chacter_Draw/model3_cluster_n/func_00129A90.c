/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; } Pk;
void func_002BC6D0(Pk *, u64);
void func_002BC790(Pk *, void *, u32, u32, u32, s32);
void func_002BC898(Pk *, s32);
void func_002BC908(Pk *, u32);
void func_002BC6E0(Pk *);
void MakeTransferDefaultClusterNodesPacket(void *addr, void *src, u32 n) {
    Pk pk;
    u32 q = (n * 6 + 15) >> 4;

    func_002BC6D0(&pk, ((u64)addr & 0x0FFFFFFF) | 0x20000000);
    func_002BC790(&pk, src, q, (n - 1) | 0x04000000, ((n & 0xFF) << 16) | 0x69000000, 0);
    func_002BC898(&pk, 0);
    func_002BC908(&pk, 0x14000000);
    func_002BC908(&pk, 0x10000000);
    func_002BC6E0(&pk);
}
