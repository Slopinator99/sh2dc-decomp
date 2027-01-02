/* CFLAGS: -O2,p */
/* DATA: 0x003A7E60 */
typedef int u_long128 __attribute__((mode(TI)));
typedef unsigned long u_long;
typedef struct { unsigned int *pCurrent; u_long128 *pBase; u_long128 *pDmaTag; unsigned int *pVifCode; } sceVif1Packet;
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
#define UNCACHED(p) ((void *)((unsigned int)DmaAddr(p) | 0x20000000))
extern u_long128 D_003A7E60, D_003A7E70;
void sceGifPkInit(sceVif1Packet *, void *);
void sceGifPkReset(sceVif1Packet *);
void sceGifPkEnd(sceVif1Packet *, int, int, int);
void sceGifPkOpenGifTag(sceVif1Packet *, u_long128);
void sceGifPkAddGsAD(sceVif1Packet *, int, u_long);
void sceGifPkCloseGifTag(sceVif1Packet *);
void sceGifPkTerminate(sceVif1Packet *);

void SetDrawFBP(void *buf, unsigned short fbp)
{
    u_long giftag[2] __attribute__((aligned(16))) = { 0x1000000000008000, 0xe };
    sceVif1Packet pk;

    sceGifPkInit(&pk, UNCACHED(buf));
    sceGifPkReset(&pk);
    sceGifPkEnd(&pk, 0, 0, 0);
    sceGifPkOpenGifTag(&pk, *(u_long128 *)giftag);
    sceGifPkAddGsAD(&pk, 0x4C, (u_long)fbp | ((u_long)8 << 16) | ((u_long)0 << 24) | ((u_long)0 << 32));
    sceGifPkCloseGifTag(&pk);
    sceGifPkTerminate(&pk);
}
