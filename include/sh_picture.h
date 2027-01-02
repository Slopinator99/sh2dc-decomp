#ifndef SH_PICTURE_H
#define SH_PICTURE_H
/* One picture for PictureDraw (field meanings read from the code). */
typedef struct {
    int ap;              /* 0x00 address of the loaded picture */
    int tex;
    int clut;
    short pos[4][2];      /* 0x0C corners, 28.4 fixed point */
    int us0;               /* 0x1C texture rectangle, 28.4 fixed point */
    int vt0;
    int us1;
    int vt1;
    unsigned char r;      /* 0x2C */
    unsigned char g;
    unsigned char b;
    unsigned char a;
    unsigned char alpha_a;
    unsigned char alpha_b;
    unsigned char alpha_c;
    unsigned char alpha_d;
    unsigned char alpha_fix;
    char p35[0xB];
    short otp;
    short status;          /* 0x42 which of the fields are used */
} Picture;
#endif
