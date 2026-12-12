/* CFLAGS: -O2,p */
typedef struct {
    char pad0[9];
    signed char hour;  /* 0x09 */
    char padA[2];
    short speed;       /* 0x0C */
    char padE[6];
    int time;          /* 0x14 */
} Clock;
#pragma fast_fptosi on
float shGetDT(void);

void func_00270BF0(Clock *c) {
    int t = c->time;

    t += (c->speed * (int)(shGetDT() * 144000.0f)) >> 12;
    if (t >= 9600) {
        t -= 9600;
    }
    c->time = t;
    c->hour = t / 2400;
}
