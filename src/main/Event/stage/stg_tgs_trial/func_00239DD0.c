/* CFLAGS: -O2,p */
/* EvProgBoxWithKeyOpen (beta debug symbols) */
extern int D_011444C0;
void shQzero(void *p, int n);
void PictureDraw(void *p);
void PictureLoadImage(int a, int b, int c, int d);

int EvProgBoxWithKeyOpen(signed char arg0) {
    struct {
        int a;
        int b;
        int c;
        short x0;
        short y0;
        short x1;
        short y1;
        char pad14[0x1B];
        signed char x2F;
        char alpha_a;
        char alpha_b;
        char alpha_c;
        char alpha_d;
        unsigned char alpha_fix;
        char pad35[0xB];
        short h40;
        short h42;
    } sp20;

    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&sp20, 0x44);
    sp20.a = D_011444C0;
    sp20.b = -1;
    sp20.c = -1;
    sp20.h42 |= 1;
    sp20.h40 = 3;
    sp20.x2F = arg0;
    sp20.alpha_a = 0;
    sp20.alpha_b = 1;
    sp20.alpha_c = 0;
    sp20.alpha_d = 1;
    sp20.alpha_fix = 0x80;
    sp20.h42 |= 0x20;
    sp20.x0 = -0x470;
    sp20.y0 = -0x340;
    sp20.x1 = 0xB90;
    sp20.y1 = 0xC0;
    sp20.h42 |= 2;
    PictureDraw(&sp20);
    return 1;
}
