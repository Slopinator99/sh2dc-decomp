#include "types.h"

typedef struct { int w[11]; } Pkt;
void sceVif0PkInit(void *, u32);
void sceVif0PkRef(void *, int, u32, u32, u32, int);
void sceVif0PkEnd(void *, int);
void sceVif0PkAddCode(void *, u32);
void sceVif0PkAddData(void *, int);
void sceVif0PkTerminate(void *);
void MakeApplyClusterPacket(u32 a0, int a1, u32 a2, float a3) {
    Pkt pkt;
    float f;
    u32 q = (a2 * 8 + 15) >> 4;
    a0 = (a0 & 0x0FFFFFFF) | 0x20000000;
    sceVif0PkInit(&pkt, a0);
    {
        u32 c = (a2 - 1) | 0x04000000;
        u32 d = (a2 << 16) | 0x6D000000;
        sceVif0PkRef(&pkt, a1, q, c, d, 0);
    }
    sceVif0PkEnd(&pkt, 0);
    {
        u32 e = a2 | 0x60010000;
        sceVif0PkAddCode(&pkt, e);
    }
    f = a3;
    {
        int g = *(int *)&f;
        sceVif0PkAddData(&pkt, g);
    }
    sceVif0PkAddCode(&pkt, 0x14000002);
    sceVif0PkAddCode(&pkt, 0x10000000);
    sceVif0PkTerminate(&pkt);
}
