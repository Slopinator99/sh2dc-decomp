#include "types.h"

typedef struct { int w[11]; } Pkt;
void func_002BC6D0(void *, u32);
void func_002BC790(void *, int, u32, u32, u32, int);
void func_002BC898(void *, int);
void func_002BC908(void *, u32);
void func_002BC920(void *, int);
void func_002BC6E0(void *);
void MakeApplyClusterPacket(u32 a0, int a1, u32 a2, float a3) {
    Pkt pkt;
    float f;
    u32 q = (a2 * 8 + 15) >> 4;
    a0 = (a0 & 0x0FFFFFFF) | 0x20000000;
    func_002BC6D0(&pkt, a0);
    {
        u32 c = (a2 - 1) | 0x04000000;
        u32 d = (a2 << 16) | 0x6D000000;
        func_002BC790(&pkt, a1, q, c, d, 0);
    }
    func_002BC898(&pkt, 0);
    {
        u32 e = a2 | 0x60010000;
        func_002BC908(&pkt, e);
    }
    f = a3;
    {
        int g = *(int *)&f;
        func_002BC920(&pkt, g);
    }
    func_002BC908(&pkt, 0x14000002);
    func_002BC908(&pkt, 0x10000000);
    func_002BC6E0(&pkt);
}
