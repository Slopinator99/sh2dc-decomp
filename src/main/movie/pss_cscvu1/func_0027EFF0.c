/* CFLAGS: -O2,p */
/* cscVu1SetTag_prog (src/movie/pss_cscvu1.c, beta debug symbols, exact) */
typedef int u128 __attribute__((mode(TI)));
typedef struct { unsigned char y[16][16]; unsigned char cb[8][8]; unsigned char cr[8][8]; } Img;
typedef struct { int pad[8]; } Pkt __attribute__((aligned(16)));
extern int D_002CCB00[];
extern unsigned int D_003A7E38[];
void func_002BCA00(Pkt *, unsigned int *);
void func_002BCA10(Pkt *);
void func_002BCA20(Pkt *);
void func_002BCA78(Pkt *, int);
void func_002BCAD0(Pkt *, unsigned int, int, int, unsigned int, int);
void func_002BCB68(Pkt *, void *, int);
void func_002BCBD8(Pkt *, int);
void func_002BCC30(Pkt *, int);
void func_002BCC88(Pkt *);
void func_002BCCB8(Pkt *, u128);
void func_002BCCD0(Pkt *);
void func_002BCE10(Pkt *, unsigned int);
void func_002BCE28(Pkt *, unsigned int);
void func_002BCE40(Pkt *, unsigned int);
void func_002BCE58(Pkt *, u128);
void func_002BCED0(Pkt *, long, long);
unsigned int *func_0027E790(void *p, unsigned long regs, unsigned int nreg, unsigned int flg, unsigned int prim, unsigned int pre, unsigned int eop, unsigned int nloop);
void func_0027F930(Pkt *, void *, unsigned int, unsigned int, unsigned int, unsigned int);
void func_0027F990(Pkt *, unsigned int, unsigned int);

void func_0027EFF0(unsigned int *tags, void *image, int width, int height) {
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

    func_002BCA00(&pkt, tags);
    func_002BCA10(&pkt);
    func_002BCB68(&pkt, D_002CCB00, 0);
    func_002BCA78(&pkt, 0);
    func_002BCE10(&pkt, 0x10000000);
    func_002BCE10(&pkt, 0x01000404);
    func_0027E790(&giftagGsAD, 0x51, 2, 0, 0, 1, 1, 0x80);
    func_002BCE10(&pkt, 0x6C010007);
    func_002BCE58(&pkt, giftagGsAD);
    func_002BCE10(&pkt, 0x6C01015A);
    func_002BCE58(&pkt, giftagGsAD);
    func_002BCE10(&pkt, 0x6C0102AD);
    func_002BCE58(&pkt, giftagGsAD);
    pdstx = 0;
    pdsty = 0;
    for (i = 0; i < mbx; i++) {
        for (j = 0; j < mby; j++) {
            img = &imgbase[j + i * mby];
            nextbasep = (basep + 1) % 3;
            dstx = i << 8;
            dsty = j << 7;
            func_002BCA78(&pkt, 0);
            func_002BCE10(&pkt, (D_003A7E38[basep] + 1) | 0x64020000);
            func_002BCE40(&pkt, D_003A7E38[nextbasep]);
            func_002BCE40(&pkt, 0);
            func_002BCE40(&pkt, dstx - pdstx);
            func_002BCE40(&pkt, dsty - pdsty);
            func_002BCE10(&pkt, 0x20000000);
            func_002BCE28(&pkt, 0xBCBCBCBC);
            func_002BCAD0(&pkt, (unsigned int)img & 0x0FFFFFFF, 0x10, 0, (D_003A7E38[basep] + 3) | 0x72004000, 0);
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
            func_0027F990(&pkt, 0x20000000, 0xF3F3F3F3);
            func_0027F930(&pkt, src, 0x72, joffset + (ioffset + (D_003A7E38[basep] + 0x13)), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + ir * mby + 1].cb[0];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cb[6];
                joffset = -8;
            }
            func_0027F930(&pkt, src, 0x72, joffset + (ioffset + (D_003A7E38[basep] + 0x63)), 0x10, 0x10);
            func_0027F930(&pkt, imgbase[j + ir * mby].cb, 0x72, ioffset + (D_003A7E38[basep] + 0x23), 0x40, 0x10);
            if (j > 0) {
                src = imgbase[j + i * mby - 1].cb[6];
                joffset = 0;
            } else {
                src = img->cb[0];
                joffset = 8;
            }
            func_0027F930(&pkt, src, 0x72, joffset + (D_003A7E38[basep] + 0xB3), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + i * mby + 1].cb[0];
                joffset = 0;
            } else {
                src = img->cb[6];
                joffset = -8;
            }
            func_0027F930(&pkt, src, 0x72, joffset + (D_003A7E38[basep] + 0x103), 0x10, 0x10);
            func_0027F930(&pkt, img->cb, 0x72, D_003A7E38[basep] + 0xC3, 0x40, 0x10);
            /* Cr */
            if (j > 0) {
                src = imgbase[j + ir * mby - 1].cr[6];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cr[0];
                joffset = 8;
            }
            func_0027F990(&pkt, 0x20000000, 0xCFCFCFCF);
            func_0027F930(&pkt, src, 0x72, joffset + (ioffset + (D_003A7E38[basep] + 0x13)), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + ir * mby + 1].cr[0];
                joffset = 0;
            } else {
                src = imgbase[j + ir * mby].cr[6];
                joffset = -8;
            }
            func_0027F930(&pkt, src, 0x72, joffset + (ioffset + (D_003A7E38[basep] + 0x63)), 0x10, 0x10);
            func_0027F930(&pkt, imgbase[j + ir * mby].cr, 0x72, ioffset + (D_003A7E38[basep] + 0x23), 0x40, 0x10);
            if (j > 0) {
                src = imgbase[j + i * mby - 1].cr[6];
                joffset = 0;
            } else {
                src = img->cr[0];
                joffset = 8;
            }
            func_0027F930(&pkt, src, 0x72, joffset + (D_003A7E38[basep] + 0xB3), 0x10, 0x10);
            if (j < mby - 1) {
                src = imgbase[j + i * mby + 1].cr[0];
                joffset = 0;
            } else {
                src = img->cr[6];
                joffset = -8;
            }
            func_0027F930(&pkt, src, 0x72, joffset + (D_003A7E38[basep] + 0x103), 0x10, 0x10);
            func_0027F930(&pkt, img->cr, 0x72, D_003A7E38[basep] + 0xC3, 0x40, 0x10);
            func_002BCA78(&pkt, 0);
            func_002BCE10(&pkt, 0x11000000);
            func_002BCE10(&pkt, 0x17000000);
            pdstx = dstx;
            pdsty = dsty;
            basep = nextbasep;
        }
    }
    func_002BCA78(&pkt, 0);
    func_002BCE10(&pkt, 0x150007FC);
    func_002BCBD8(&pkt, 0);
    func_002BCE10(&pkt, 0x11000000);
    func_002BCC30(&pkt, 0);
    func_0027E790(&giftagPoint, 0xE, 1, 0, 0, 0, 1, 0);
    func_002BCCB8(&pkt, giftagPoint);
    func_002BCED0(&pkt, 0x61, 0);
    func_002BCCD0(&pkt);
    func_002BCC88(&pkt);
    func_002BCE10(&pkt, 0x11000000);
    func_002BCA20(&pkt);
}
