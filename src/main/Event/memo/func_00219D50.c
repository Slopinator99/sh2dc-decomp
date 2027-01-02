/* CFLAGS: -O2,p */
#include "sh2_types.h"
void shQzero(void *p, int n);
void PictureDraw(PicDraw_Data *s);
typedef struct {
    int w;
    int h;
    int pad[6];
} TextSize;
extern char D_011C1E80[];
char *fontGetMesAdr(char *tbl, unsigned short id);
void fontGetMesWidth(TextSize *size, char *str);

void MemoSelectBarDraw(int id, int y) {
    PicDraw_Data s;
    TextSize size;
    int w;

    fontGetMesWidth(&size, fontGetMesAdr(D_011C1E80, id));
    w = (size.w >> 1) + 4;
    shQzero(&s, sizeof(s));
    s.otp = 8;
    s.x0 = -w * 16;
    s.y0 = (y - 0x100) * 16;
    s.x1 = w * 16;
    s.y1 = (y - 0xE0) * 16;
    s.status |= 2;
    s.r = 0x20;
    s.g = 0x60;
    s.b = 0x20;
    s.status |= 0x10;
    s.a = 0x40;
    s.alpha_a = 0;
    s.alpha_b = 1;
    s.alpha_c = 0;
    s.alpha_d = 1;
    s.alpha_fix = 0x80;
    s.status |= 0x20;
    PictureDraw(&s);
}
