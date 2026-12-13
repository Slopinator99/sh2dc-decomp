/* CFLAGS: -O2,p */
/* DATA: 0x003A7E60 */
typedef int u_long128 __attribute__((mode(TI)));
typedef unsigned long u_long;
typedef struct { unsigned int *pCurrent; u_long128 *pBase; u_long128 *pDmaTag; unsigned int *pVifCode; } sceVif1Packet;
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
#define UNCACHED(p) ((void *)((unsigned int)DmaAddr(p) | 0x20000000))
extern u_long128 D_003A7E60, D_003A7E70;
void func_002BC4F8(sceVif1Packet *, void *);
void func_002BC508(sceVif1Packet *);
void func_002BC570(sceVif1Packet *, int, int, int);
void func_002BC5E8(sceVif1Packet *, u_long128);
void func_002BC6A8(sceVif1Packet *, int, u_long);
void func_002BC600(sceVif1Packet *);
void func_002BC518(sceVif1Packet *);

void SetDrawFBP(void *buf, unsigned short fbp)
{
    u_long giftag[2] __attribute__((aligned(16))) = { 0x1000000000008000, 0xe };
    sceVif1Packet pk;

    func_002BC4F8(&pk, UNCACHED(buf));
    func_002BC508(&pk);
    func_002BC570(&pk, 0, 0, 0);
    func_002BC5E8(&pk, *(u_long128 *)giftag);
    func_002BC6A8(&pk, 0x4C, (u_long)fbp | ((u_long)8 << 16) | ((u_long)0 << 24) | ((u_long)0 << 32));
    func_002BC600(&pk);
    func_002BC518(&pk);
}
