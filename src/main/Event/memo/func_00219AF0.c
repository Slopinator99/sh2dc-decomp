/* CFLAGS: -O2,p */
/* MemoPictureLoad (src/Event/memo.c, beta debug symbols) */
void *gameGetReadBuffer(void);
void FcRead(char *name, void *dst);
int FcGetFileSize(char *name);
extern int data_pic_etc_p_memo_tex;
extern unsigned int D_011377F8;
extern unsigned int D_011377C4;
extern unsigned int D_011377CC;
extern unsigned int layer_adr;
extern char D_003D2DF8[];
extern char *D_011444C0;

void MemoPictureLoad(char *pic, char *pic2) {
    int size;

    (void)(pic || !pic2);
    switch (data_pic_etc_p_memo_tex) {
    case 0x12:
        if (((D_011377F8 >> 31) & 1) == 0) {
            pic2 = 0;
            pic = 0;
        }
        break;
    case 0x21:
        if (((D_011377C4 >> 11) & 1) == 0) {
            pic2 = 0;
            pic = 0;
        }
        break;
    case 0x23:
        if (((D_011377CC >> 3) & 1) == 0 && ((D_011377CC >> 4) & 1) == 0) {
            pic2 = 0;
            pic = 0;
        }
        break;
    case 0x24:
        if (((layer_adr >> 1) & 1) == 0) {
            if ((layer_adr >> 4) & 1) {
                pic = D_003D2DF8;
            } else {
                pic = 0;
            }
        }
        break;
    }
    if (pic != 0) {
        FcRead(pic, gameGetReadBuffer());
        size = (FcGetFileSize(pic) + 0x7FF) & ~0x7FF;
        D_011444C0 = (char *)gameGetReadBuffer() + size;
    }
    if (pic2 != 0) {
        FcRead(pic2, D_011444C0);
    }
}
