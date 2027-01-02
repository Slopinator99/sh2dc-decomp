/* CFLAGS: -O2,p */
/* shMemCopy (src/SH2_common/data_load.c, beta debug symbols) */
#define D9_CHCR (*(volatile int *)0x1000D400)
#define D9_MADR (*(volatile int *)0x1000D410)
#define D9_QWC  (*(volatile int *)0x1000D420)
#define D9_SADR (*(volatile int *)0x1000D480)
#define D8_CHCR (*(volatile int *)0x1000D000)
#define D8_MADR (*(volatile int *)0x1000D010)
#define D8_QWC  (*(volatile int *)0x1000D020)
#define D8_SADR (*(volatile int *)0x1000D080)
extern int D_011C1E60;
void SyncDCache(void *s, void *e);
void InvalidDCache(void *s, void *e);

void shMemCopy(char *dst, char *src, int size) {
    int rest;
    int qwc;

    D_011C1E60 ^= 1;
    SyncDCache(src, src + size);
    InvalidDCache(src, src + size);
    SyncDCache(dst, dst + size);
    InvalidDCache(dst, dst + size);
    rest = size;
    while (D9_CHCR & 0x100) {
    }
    while (rest >= 0x1000) {
        D9_SADR = (D_011C1E60 << 12) + 0x70002000;
        D9_MADR = (int)src + size - rest;
        D9_QWC = 0x100;
        while (D8_CHCR & 0x100) {
        }
        D9_CHCR = 0x101;
        D8_SADR = (D_011C1E60 << 12) + 0x70002000;
        D8_MADR = (int)dst + size - rest;
        D8_QWC = 0x100;
        while (D9_CHCR & 0x100) {
        }
        D8_CHCR = 0x100;
        D_011C1E60 ^= 1;
        rest -= 0x1000;
    }
    while (D8_CHCR & 0x100) {
    }
    if (rest == 0) {
        return;
    }
    {
        D9_SADR = (D_011C1E60 << 12) + 0x70002000;
        D9_MADR = (int)src + size - rest;
        qwc = rest >> 4;
        D9_QWC = qwc;
        while (D9_CHCR & 0x100) {
        }
        D9_CHCR = 0x101;
        D8_SADR = (D_011C1E60 << 12) + 0x70002000;
        D8_MADR = (int)dst + size - rest;
        D8_QWC = qwc;
        while (D9_CHCR & 0x100) {
        }
        D8_CHCR = 0x100;
        while (D8_CHCR & 0x100) {
        }
    }
}
