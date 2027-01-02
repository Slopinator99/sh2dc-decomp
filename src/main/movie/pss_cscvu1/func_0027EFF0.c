/* CFLAGS: -O2,p */
/* cscVu1SetTag_prog (src/movie/pss_cscvu1.c, beta debug symbols, exact) */
typedef int u128 __attribute__((mode(TI)));
typedef struct { unsigned char y[16][16]; unsigned char cb[8][8]; unsigned char cr[8][8]; } Img;
typedef struct { int pad[8]; } Pkt __attribute__((aligned(16)));
extern int D_002CCB00[];
extern unsigned int vu1_base_adr[];
void sceVif1PkInit(Pkt *, unsigned int *);
void sceVif1PkReset(Pkt *);
void sceVif1PkTerminate(Pkt *);
void sceVif1PkCnt(Pkt *, int);
void sceVif1PkRef(Pkt *, unsigned int, int, int, unsigned int, int);
void sceVif1PkCall(Pkt *, void *, int);
void sceVif1PkEnd(Pkt *, int);
void sceVif1PkOpenDirectCode(Pkt *, int);
void sceVif1PkCloseDirectCode(Pkt *);
void sceVif1PkOpenGifTag(Pkt *, u128);
void sceVif1PkCloseGifTag(Pkt *);
void sceVif1PkAddCode(Pkt *, unsigned int);
void sceVif1PkAddData(Pkt *, unsigned int);
void sceVif1PkAddUpkData32(Pkt *, unsigned int);
void sceVif1PkAddUpkData128(Pkt *, u128);
void sceVif1PkAddGsAD(Pkt *, long, long);
unsigned int *setGIFtag(void *p, unsigned long regs, unsigned int nreg, unsigned int flg, unsigned int prim, unsigned int pre, unsigned int eop, unsigned int nloop);
void mkrefpacket(Pkt *, void *, unsigned int, unsigned int, unsigned int, unsigned int);
void mkcntpacket(Pkt *, unsigned int, unsigned int);

void cscVu1SetTag_prog(unsigned int *tags, void *image, int width, int height) {
    Pkt pkt;
    u128 giftagGsAD;
    u128 giftagPoint;
    int i, j;
    int dstx, dsty;
    int pdstx, pdsty;
    int basep = 1;
    int nextbasep;
    int mbx = width >> 4;
    int mby = height >> 4;
    Img *imgbase = (Img *)image;
    Img *img;
    unsigned char *src;
    int ioffset;
    int joffset;
    int ir;

    sceVif1PkInit(&pkt, tags);
    sceVif1PkReset(&pkt);
    sceVif1PkCall(&pkt, D_002CCB00, 0);
    sceVif1PkCnt(&pkt, 0);
    sceVif1PkAddCode(&pkt, 0x10000000);
    sceVif1PkAddCode(&pkt, 0x01000404);
    setGIFtag(&giftagGsAD, 0x51, 2, 0, 0, 1, 1, 0x80);
    sceVif1PkAddCode(&pkt, 0x6C010007);
    sceVif1PkAddUpkData128(&pkt, giftagGsAD);
    sceVif1PkAddCode(&pkt, 0x6C01015A);
    sceVif1PkAddUpkData128(&pkt, giftagGsAD);
    sceVif1PkAddCode(&pkt, 0x6C0102AD);
    sceVif1PkAddUpkData128(&pkt, giftagGsAD);
    pdstx = 0;
    pdsty = 0;
    for (i = 0; i < mbx; i++) {
        for (j = 0; j < mby; j++) {
            img = &imgbase[j + i * mby];
            nextbasep = (basep + 1) % 3;
            dstx = i << 8;
            dsty = j << 7;
            sceVif1PkCnt(&pkt, 0);
            sceVif1PkAddCode(&pkt, (vu1_base_adr[basep] + 1) | 0x64020000);
            sceVif1PkAddUpkData32(&pkt, vu1_base_adr[nextbasep]);
            sceVif1PkAddUpkData32(&pkt, 0);
            sceVif1PkAddUpkData32(&pkt, dstx - pdstx);
            sceVif1PkAddUpkData32(&pkt, dsty - pdsty);
            sceVif1PkAddCode(&pkt, 0x20000000);
            sceVif1PkAddData(&pkt, 0xBCBCBCBC);
            sceVif1PkRef(&pkt, (unsigned int)img & 0x0FFFFFFF, 0x10, 0, (vu1_base_adr[basep] + 3) | 0x72004000, 0);
            if (i < mbx - 1) {
                ioffset = 0;
                ir = i + 1;
            } else {
                ioffset = -7;
                ir = i;
            }
            /* Cb */
            if (j > 0) {
                src = imgbase[j + ir * mby - 1].cb[6];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cb[0];
                joffset = 8;
            }
            mkcntpacket(&pkt, 0x20000000, 0xF3F3F3F3);
            mkrefpacket(&pkt, src, 0x72, joffset + (ioffset + (vu1_base_adr[basep] + 0x13)), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + ir * mby + 1].cb[0];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cb[6];
                joffset = -8;
            }
            mkrefpacket(&pkt, src, 0x72, joffset + (ioffset + (vu1_base_adr[basep] + 0x63)), 0x10, 0x10);
            mkrefpacket(&pkt, imgbase[j + ir * mby].cb, 0x72, ioffset + (vu1_base_adr[basep] + 0x23), 0x40, 0x10);
            if (j > 0) {
                src = imgbase[j + i * mby - 1].cb[6];
                joffset = 0;
            } else {
                src = img->cb[0];
                joffset = 8;
            }
            mkrefpacket(&pkt, src, 0x72, joffset + (vu1_base_adr[basep] + 0xB3), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + i * mby + 1].cb[0];
                joffset = 0;
            } else {
                src = img->cb[6];
                joffset = -8;
            }
            mkrefpacket(&pkt, src, 0x72, joffset + (vu1_base_adr[basep] + 0x103), 0x10, 0x10);
            mkrefpacket(&pkt, img->cb, 0x72, vu1_base_adr[basep] + 0xC3, 0x40, 0x10);
            /* Cr */
            if (j > 0) {
                src = imgbase[j + ir * mby - 1].cr[6];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cr[0];
                joffset = 8;
            }
            mkcntpacket(&pkt, 0x20000000, 0xCFCFCFCF);
            mkrefpacket(&pkt, src, 0x72, joffset + (ioffset + (vu1_base_adr[basep] + 0x13)), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + ir * mby + 1].cr[0];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cr[6];
                joffset = -8;
            }
            mkrefpacket(&pkt, src, 0x72, joffset + (ioffset + (vu1_base_adr[basep] + 0x63)), 0x10, 0x10);
            mkrefpacket(&pkt, imgbase[j + ir * mby].cr, 0x72, ioffset + (vu1_base_adr[basep] + 0x23), 0x40, 0x10);
            if (j > 0) {
                src = imgbase[j + i * mby - 1].cr[6];
                joffset = 0;
            } else {
                src = img->cr[0];
                joffset = 8;
            }
            mkrefpacket(&pkt, src, 0x72, joffset + (vu1_base_adr[basep] + 0xB3), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + i * mby + 1].cr[0];
                joffset = 0;
            } else {
                src = img->cr[6];
                joffset = -8;
            }
            mkrefpacket(&pkt, src, 0x72, joffset + (vu1_base_adr[basep] + 0x103), 0x10, 0x10);
            mkrefpacket(&pkt, img->cr, 0x72, vu1_base_adr[basep] + 0xC3, 0x40, 0x10);
            sceVif1PkCnt(&pkt, 0);
            sceVif1PkAddCode(&pkt, 0x11000000);
            sceVif1PkAddCode(&pkt, 0x17000000);
            pdstx = dstx;
            pdsty = dsty;
            basep = nextbasep;
        }
    }
    sceVif1PkCnt(&pkt, 0);
    sceVif1PkAddCode(&pkt, 0x150007FC);
    sceVif1PkEnd(&pkt, 0);
    sceVif1PkAddCode(&pkt, 0x11000000);
    sceVif1PkOpenDirectCode(&pkt, 0);
    setGIFtag(&giftagPoint, 0xE, 1, 0, 0, 0, 1, 0);
    sceVif1PkOpenGifTag(&pkt, giftagPoint);
    sceVif1PkAddGsAD(&pkt, 0x61, 0);
    sceVif1PkCloseGifTag(&pkt);
    sceVif1PkCloseDirectCode(&pkt);
    sceVif1PkAddCode(&pkt, 0x11000000);
    sceVif1PkTerminate(&pkt);
}
