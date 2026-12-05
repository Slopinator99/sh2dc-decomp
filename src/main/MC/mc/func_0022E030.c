/* CFLAGS: -O2,p */
/* mcRot (static) and mcMakeDirDataSub (src/MC/mc.c, beta debug symbols): mcMakeDirDataSub keeps the McDir pointer
 * in $a2 across mcRot, which mwcc only does when the callee is a static function defined earlier in the same file. */
typedef struct {
    char pad0[0x1C];
    unsigned int x1C;
    unsigned int x20[0xCF];
    unsigned int x35C;
    unsigned int x360;
    unsigned int x364;
    unsigned int x368;
    unsigned int x36C[0x23];
    long long x3F8;
    char pad400[0x2B9D0 - 0x400];
    unsigned int x2B9D0;
} McDir;

extern McDir *D_011F3300;

unsigned int func_00175770(void);
void func_00175730(int);
void func_00175750(void);

static unsigned mcRot(unsigned a0, int a1) {
    a1 &= 0x1F;
    return (a0 << a1) | (a0 >> (32 - a1));
}

void mcMakeDirDataSub(void) {
    unsigned int i;
    unsigned int v;
    unsigned int sum;
    unsigned int key;
    unsigned int *p;
    unsigned int x;

    long long *q;
    long long s;
    McDir *w;

    key = func_00175770() ^ mcRot(func_00175770(), 8);
    D_011F3300->x20[0xCE] = key;
    p = D_011F3300->x20;
    sum = 0;
    x = 0x90385916;
    func_00175730(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F3300->x35C - (char *)D_011F3300->x20) >> 2; i++) {
        v = *p;
        sum += v;
        v = mcRot(v + 0x8B0EE493, i);
        v ^= mcRot(0x6794AC8F, -i * 3);
        v ^= func_00175770();
        *p = v;
        x ^= v;
        p++;
    }
    func_00175750();
    p = D_011F3300->x36C;
    for (i = 0; i < 0x23; i++) {

        *p = func_00175770() ^ mcRot(func_00175770(), 0x10);
        p++;
    }
    D_011F3300->x35C = mcRot(sum - x, 0xF);
    D_011F3300->x360 = D_011F3300->x1C + (sum * 0x23D + 0x90385916);
    w = D_011F3300;
    w->x364 = (w->x1C * x) ^ mcRot((sum + 1) * 0x573, 7);
    D_011F3300->x368 = x + key;
    s = 0;
    q = (long long *)D_011F3300;
    for (i = 0; i < 0x7F; i++) {
        s += *q;
        q++;
    }
    D_011F3300->x3F8 = s;
    D_011F3300->x2B9D0 = key;
}
