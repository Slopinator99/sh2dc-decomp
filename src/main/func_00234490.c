/* CFLAGS: -O2,p */
int func_0029AF08(char *buf, const char *fmt, ...); /* sprintf */
unsigned short *dicSetStr(char *s);            /* dicSetStr */
void fontPrintStr(unsigned short *s, short x, short y); /* fontPrintStr */

void func_00234490(int t, int x, int y) {
    unsigned short str[24];
    char buf[16];
    unsigned short *s;
    unsigned short *d;

    if (t > 599999) {
        t = 599999;
    }
    func_0029AF08(buf, "%4d:%02d", t / 60, t % 60);
    s = dicSetStr(buf);
    d = str;
    while (*s != 0xFFFF) {
        if (*s == 0xE5) {
            d[0] = 0xFC04;
            d[1] = *s;
            s++;
            d[2] = 0xFC08;
            d += 3;
        } else {
            d[0] = *s;
            s++;
            d[1] = 0xFC04;
            d += 2;
        }
    }
    d[0] = *s;
    d[1] = s[1];
    fontPrintStr(str, x, y);
}
