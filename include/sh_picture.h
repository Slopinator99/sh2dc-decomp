#ifndef SH_PICTURE_H
#define SH_PICTURE_H
/* One picture for PictureDraw (field meanings read from the code). */
typedef struct {
    int tex;              /* 0x00 address of the loaded picture */
    int x4;
    int x8;
    short pos[4][2];      /* 0x0C corners, 28.4 fixed point */
    int u0;               /* 0x1C texture rectangle, 28.4 fixed point */
    int v0;
    int u1;
    int v1;
    unsigned char r;      /* 0x2C */
    unsigned char g;
    unsigned char b;
    unsigned char a;
    unsigned char x30;
    unsigned char x31;
    unsigned char x32;
    unsigned char x33;
    unsigned char x34;
    char p35[0xB];
    short x40;
    short flags;          /* 0x42 which of the fields are used */
} Picture;
#endif
