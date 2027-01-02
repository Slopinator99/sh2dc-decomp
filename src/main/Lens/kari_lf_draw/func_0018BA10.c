typedef int u128 __attribute__((mode(TI)));
typedef struct { int w[4]; } Q __attribute__((aligned(16)));
extern Q D_002D7420;
void sceVif1PkOpenGifTag(void *, u128);
void sceVif1PkAddGsAD(void *, int, long);
void sceVif1PkCloseGifTag(void *);
void shLensFlareSetAlphaEnvironment(void *a0) {
    Q q;
    q = D_002D7420;
    sceVif1PkOpenGifTag(a0, *(u128 *)&q);
    sceVif1PkAddGsAD(a0, 0x3F, 0);
    sceVif1PkAddGsAD(a0, 0x42, 0x8000000048L);
    sceVif1PkAddGsAD(a0, 0x47, 0x50000);
    sceVif1PkAddGsAD(a0, 0x4E, 0x13A0001C0L);
    sceVif1PkCloseGifTag(a0);
}
