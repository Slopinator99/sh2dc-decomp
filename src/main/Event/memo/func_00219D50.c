/* CFLAGS: -O2,p */
typedef struct {
    int tex;          /* 0x00 */
    int b;            /* 0x04 */
    int c;            /* 0x08 */
    short x;          /* 0x0C */
    short y;          /* 0x0E */
    short w;          /* 0x10 */
    short h;          /* 0x12 */
    int pad14[2];
    int u0;           /* 0x1C */
    int v0;           /* 0x20 */
    int u1;           /* 0x24 */
    int v1;           /* 0x28 */
    unsigned char c2C, c2D, c2E;
    unsigned char c2F; /* 0x2F */
    unsigned char c30; /* 0x30 */
    unsigned char c31; /* 0x31 */
    unsigned char c32; /* 0x32 */
    unsigned char c33; /* 0x33 */
    unsigned char c34; /* 0x34 */
    char pad35[0xB];
    short h40;        /* 0x40 */
    short h42;        /* 0x42 */
} Sprite;
void func_00175B70(void *p, int n);
void func_001B8070(Sprite *s);
typedef struct {
    int w;
    int h;
    int pad[6];
} TextSize;
extern char D_011C1E80[];
char *func_001C3FE0(char *tbl, unsigned short id);
void func_001C1410(TextSize *size, char *str);

void MemoSelectBarDraw(int id, int y) {
    Sprite s;
    TextSize size;
    int w;

    func_001C1410(&size, func_001C3FE0(D_011C1E80, id));
    w = (size.w >> 1) + 4;
    func_00175B70(&s, sizeof(s));
    s.h40 = 8;
    s.x = -w * 16;
    s.y = (y - 0x100) * 16;
    s.w = w * 16;
    s.h = (y - 0xE0) * 16;
    s.h42 |= 2;
    s.c2C = 0x20;
    s.c2D = 0x60;
    s.c2E = 0x20;
    s.h42 |= 0x10;
    s.c2F = 0x40;
    s.c30 = 0;
    s.c31 = 1;
    s.c32 = 0;
    s.c33 = 1;
    s.c34 = 0x80;
    s.h42 |= 0x20;
    func_001B8070(&s);
}
