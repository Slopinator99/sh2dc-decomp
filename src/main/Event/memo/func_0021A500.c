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
    char pad2C[3];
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
extern int D_011444C0;
void func_001B8BE0(int tex, int a, int b, int c);
void func_00175B70(void *p, int n);
void func_001B8070(Sprite *s);
extern unsigned int D_011377CC;

void MemoPictureLayerDrawAngelRing(void) {
    Sprite s;

    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70(&s, sizeof(s));
    s.tex = D_011444C0;
    s.b = -1;
    s.c = -1;
    s.h42 |= 1;
    if ((D_011377CC >> 3) & 1) {
        s.x = 0x939;
        s.y = 0x635;
        s.w = 0xA39;
        s.h = 0x735;
        s.h42 |= 2;
        s.u0 = 0;
        s.v0 = 0;
        s.u1 = 0xF0;
        s.v1 = 0xF0;
        s.h42 |= 4;
        s.h40 = 3;
        s.c2F = 0x80;
        s.c30 = 0;
        s.c31 = 1;
        s.c32 = 0;
        s.c33 = 1;
        s.c34 = 0x80;
        s.h42 |= 0x20;
        func_001B8070(&s);
    }
    if ((D_011377CC >> 4) & 1) {
        s.x = 0x472;
        s.y = 0x6;
        s.w = 0x572;
        s.h = 0x106;
        s.h42 |= 2;
        s.u0 = 0x100;
        s.v0 = 0;
        s.u1 = 0x1F0;
        s.v1 = 0xF0;
        s.h42 |= 4;
        s.h40 = 3;
        s.c2F = 0x80;
        s.c30 = 0;
        s.c31 = 1;
        s.c32 = 0;
        s.c33 = 1;
        s.c34 = 0x80;
        s.h42 |= 0x20;
        func_001B8070(&s);
    }
}
