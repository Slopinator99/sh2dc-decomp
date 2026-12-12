/* CFLAGS: -O2,p */
/* mcRot (static), mcMakeDirDataSub and func_0022F200 (src/MC/mc.c, beta debug symbols): mcMakeDirDataSub keeps the
 * McDir pointer in $a2 across mcRot, which mwcc only does when the callee is a static function defined earlier in the
 * same file. func_0022F200 is its check: it undoes the encoding and verifies the sums (it keeps $a2/$a3 across mcRot
 * too). func_00230700 is the same check for the system data at D_011F32D0. */
typedef struct {
    signed char header[0x1C];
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

typedef struct {
    unsigned char x0;
    unsigned char x1;
    unsigned char x2;
    unsigned char x3;
    unsigned char x4;
    unsigned char x5;
    unsigned short x6;
    unsigned int w[4];
    unsigned int sum;   /* 0x18 */
} McEnt;
extern signed char D_00377720[];

/* returns 1 if the directory data is corrupt */
int func_0022F200(void) {
    long long *q;
    long long s;
    int i;
    unsigned int v;
    unsigned int sum;
    unsigned int x;
    unsigned int key;
    unsigned int *p;
    McDir *w;
    unsigned int j;
    McEnt *e;

    s = 0;
    q = (long long *)D_011F3300;
    for (i = 0; i < 0x7FU; i++) {
        s += *q;
        q++;
    }
    w = D_011F3300;
    if (w->x3F8 != s) {
        return 1;
    }
    key = w->x1C;
    if (key != 0 && key != 0x4E9E7E70 && key != 0x7B93CE88) {
        return 1;
    }
    p = w->x20;
    sum = 0;
    x = 0x90385916;
    func_00175730(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F3300->x35C - (char *)D_011F3300->x20) >> 2; i++) {
        v = *p;
        x ^= v;
        v ^= func_00175770();
        v ^= mcRot(0x6794AC8F, -i * 3);
        v = mcRot(v, 32 - i) + 0x74F11B6D;
        sum += v;
        *p = v;
        p++;
    }
    func_00175750();
    if (D_011F3300->x35C != mcRot(sum - x, 0xF) || D_011F3300->x360 != key + (sum * 0x23D + 0x90385916) ||
        D_011F3300->x364 != ((key * x) ^ mcRot((sum + 1) * 0x573, 7)) || D_011F3300->x368 != x + D_011F3300->x20[0xCE]) {
        return 1;
    }
    for (i = 0; i < 0x1C; i++) {
        if (D_00377720[i] != D_011F3300->header[i]) {
            return 1;
        }
    }
    for (i = 0; i < 0xF; i++) {
        e = (McEnt *)&D_011F3300->x20[i * 7];
        if (e->x6 > 0) {
            if (e->x5 & 0x80) {
                continue;
            }
            if (e->x1 != i || e->x3 > 4 || e->x4 > 3) {
                return 1;
            }
            sum = 0x90385916;
            p = (unsigned int *)e;
            for (j = 0; j < 6; j++) {
                v = *p;
                p++;
                sum ^= mcRot(v * 0x573, j);
            }
            if (e->sum != sum) {
                return 1;
            }
        } else {
            p = (unsigned int *)e;
            for (j = 0; j < 7; j++) {
                if (*p++ != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

typedef struct {
    signed char header[0x1C];
    unsigned int x1C;
    unsigned int x20[0xAD];
    unsigned int x2D4;
    unsigned int x2D8;
    unsigned int x2DC;
    unsigned int x2E0;
    char pad2E4[0x3F8 - 0x2E4];
    long long x3F8;
} McSys;
typedef struct {
    unsigned char x0;
    unsigned char x1;
    unsigned char x2;
    unsigned char x3;
    unsigned char x4;
    unsigned char x5;
    unsigned short x6;
    unsigned int w[2];
    unsigned int sum;   /* 0x10 */
} McEnt2;
extern McSys *D_011F32D0;
extern signed char D_00377740[];

/* returns 1 if the system data is corrupt */
int func_00230700(void) {
    long long *q;
    long long s;
    int i;
    unsigned int v;
    unsigned int sum;
    unsigned int x;
    unsigned int key;
    unsigned int *p;
    McSys *w;
    unsigned int j;
    McEnt2 *e;

    s = 0;
    q = (long long *)D_011F32D0;
    for (i = 0; i < 0x7FU; i++) {
        s += *q;
        q++;
    }
    w = D_011F32D0;
    if (w->x3F8 != s) {
        return 1;
    }
    key = w->x1C;
    if (key != 0 && key != 0x4E9C6817 && key != 0x60125A01) {
        return 1;
    }
    p = w->x20;
    sum = 0;
    x = 0xB0B8AE8C;
    func_00175730(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F32D0->x2D4 - (char *)D_011F32D0->x20) >> 2; i++) {
        v = *p;
        x ^= v;
        v ^= func_00175770();
        v ^= mcRot(0x53F76697, -i * 3);
        v = mcRot(v, 32 - i) + 0xA4398628;
        sum += v;
        *p = v;
        p++;
    }
    func_00175750();
    if (D_011F32D0->x2D4 != mcRot(sum - x, 0xF) || D_011F32D0->x2D8 != key + (sum * 0x23D + 0xB0B8AE8C) ||
        D_011F32D0->x2DC != ((key * x) ^ mcRot((sum + 1) * 0x573, 7)) || D_011F32D0->x2E0 != x + D_011F32D0->x20[0xAC]) {
        return 1;
    }
    for (i = 0; i < 0x1C; i++) {
        if (D_00377740[i] != D_011F32D0->header[i]) {
            return 1;
        }
    }
    for (i = 0; i < 0xF; i++) {
        e = (McEnt2 *)&D_011F32D0->x20[i * 5];
        if (e->x6 > 0) {
            if (e->x5 & 0x80) {
                continue;
            }
            if (e->x1 != i || e->x3 > 4 || e->x4 > 3) {
                return 1;
            }
            sum = 0xB0B8AE8C;
            p = (unsigned int *)e;
            for (j = 0; j < 4; j++) {
                v = *p;
                p++;
                sum ^= mcRot(v * 0x573, j);
            }
            if (e->sum != sum) {
                return 1;
            }
        } else {
            p = (unsigned int *)e;
            for (j = 0; j < 5; j++) {
                if (*p++ != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
