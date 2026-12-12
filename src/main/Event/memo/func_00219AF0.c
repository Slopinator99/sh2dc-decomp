/* CFLAGS: -O2,p */
/* MemoPictureLoad (src/Event/memo.c, beta debug symbols) */
void *func_001EC130(void);
void func_0025D940(char *name, void *dst);
int func_0025D8D0(char *name);
extern int D_011F1EB8;
extern unsigned int D_011377F8;
extern unsigned int D_011377C4;
extern unsigned int D_011377CC;
extern unsigned int D_011377D0;
extern char D_003D2DF8[];
extern char *D_011444C0;

void func_00219AF0(char *pic, char *pic2) {
    int size;

    (void)(pic || !pic2);
    switch (D_011F1EB8) {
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
        if (((D_011377D0 >> 1) & 1) == 0) {
            if ((D_011377D0 >> 4) & 1) {
                pic = D_003D2DF8;
            } else {
                pic = 0;
            }
        }
        break;
    }
    if (pic != 0) {
        func_0025D940(pic, func_001EC130());
        size = (func_0025D8D0(pic) + 0x7FF) & ~0x7FF;
        D_011444C0 = (char *)func_001EC130() + size;
    }
    if (pic2 != 0) {
        func_0025D940(pic2, D_011444C0);
    }
}
