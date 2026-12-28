/* CFLAGS: -O2,p */
#include "version.h"
#include "mc_2001.h"
/* mcRot (static), mcMakeDirDataSub and func_0022F200 (src/MC/mc.c, beta debug symbols): mcMakeDirDataSub keeps the
 * McDir pointer in $a2 across mcRot, which mwcc only does when the callee is a static function defined earlier in the
 * same file. func_0022F200 is its check: it undoes the encoding and verifies the sums (it keeps $a2/$a3 across mcRot
 * too). func_00230700 is the same check for the system data at D_011F32D0. */
typedef struct {
    signed char header[0x1C];
    unsigned int x1C;
    unsigned int x20[V2001(0xCF, 0xAD)];
    unsigned int x35C;
    unsigned int x360;
    unsigned int x364;
    unsigned int x368;
    unsigned int x36C[V2001(0x23, 0x45)];
    long long x3F8;
    char pad400[MC_AT(0x2B9D0) - 0x400];
    unsigned int x2B9D0;
} McDir;

extern McDir *D_011F3300;

unsigned int func_00175770(void);
void func_00175730(int);
void func_00175750(void);

/* the 2001 releases use the keys of the system data for the directory too */
#define DIR_ID0 V2001(0x4E9E7E70, 0x4E9C6817)
#define DIR_ID1 V2001(0x7B93CE88, 0x60125A01)
#define DIR_KEY0 V2001(0x90385916, 0xB0B8AE8C)
#define DIR_KEY1 V2001(0x6794AC8F, 0x53F76697)
#define DIR_KEY2 V2001(0x8B0EE493, 0x5BC679D8)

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
    D_011F3300->x20[V2001(0xCE, 0xAC)] = key;
    p = D_011F3300->x20;
    sum = 0;
    x = DIR_KEY0;
    func_00175730(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F3300->x35C - (char *)D_011F3300->x20) >> 2; i++) {
        v = *p;
        sum += v;
        v = mcRot(v + DIR_KEY2, i);
        v ^= mcRot(DIR_KEY1, -i * 3);
        v ^= func_00175770();
        *p = v;
        x ^= v;
        p++;
    }
    func_00175750();
    p = D_011F3300->x36C;
    for (i = 0; i < V2001(0x23, 0x45); i++) {

        *p = func_00175770() ^ mcRot(func_00175770(), 0x10);
        p++;
    }
    D_011F3300->x35C = mcRot(sum - x, 0xF);
    D_011F3300->x360 = D_011F3300->x1C + (sum * 0x23D + DIR_KEY0);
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
    unsigned int w[V2001(4, 2)];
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
    if (key != 0 && key != DIR_ID0 && key != DIR_ID1) {
        return 1;
    }
    p = w->x20;
    sum = 0;
    x = DIR_KEY0;
    func_00175730(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F3300->x35C - (char *)D_011F3300->x20) >> 2; i++) {
        v = *p;
        x ^= v;
        v ^= func_00175770();
        v ^= mcRot(DIR_KEY1, -i * 3);
        v = mcRot(v, 32 - i) + -DIR_KEY2;
        sum += v;
        *p = v;
        p++;
    }
    func_00175750();
    if (D_011F3300->x35C != mcRot(sum - x, 0xF) || D_011F3300->x360 != key + (sum * 0x23D + DIR_KEY0) ||
        D_011F3300->x364 != ((key * x) ^ mcRot((sum + 1) * 0x573, 7)) || D_011F3300->x368 != x + D_011F3300->x20[V2001(0xCE, 0xAC)]) {
        return 1;
    }
    for (i = 0; i < 0x1C; i++) {
        if (D_00377720[i] != D_011F3300->header[i]) {
            return 1;
        }
    }
    for (i = 0; i < 0xF; i++) {
        e = (McEnt *)&D_011F3300->x20[i * V2001(7, 5)];
        if (e->x6 > 0) {
            if (e->x5 & 0x80) {
                continue;
            }
            if (e->x1 != i || e->x3 > 4 || e->x4 > 3) {
                return 1;
            }
            sum = DIR_KEY0;
            p = (unsigned int *)e;
            for (j = 0; j < V2001(6, 4); j++) {
                v = *p;
                p++;
                sum ^= mcRot(v * 0x573, j);
            }
            if (e->sum != sum) {
                return 1;
            }
        } else {
            p = (unsigned int *)e;
            for (j = 0; j < V2001(7, 5); j++) {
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

/* the directory seen as a list of save entries */
typedef struct { signed char p0[4]; signed char x4; unsigned char x5; signed char p6[4]; unsigned short xA; signed char pC[8]; float x14; signed char p18[0x58]; float x70; unsigned char x74, x75; signed char p76[4]; unsigned char x7A; signed char p7B[V2001(0x19, 0x11)]; } McSave;
typedef struct {
    unsigned char x0, x1, x2, x3, x4, x5;
    unsigned short x6;
#ifndef VERSION_2001
    unsigned int x8;
    int xC;
#endif
    float x10, x14;
    unsigned int x18;
} McNew;
typedef struct {
    signed char header[0x1C];
    unsigned int x1C;
    McNew dir[15];
    signed char p1C4[7];
    unsigned char x1CB;
    signed char p1CC[V2001(0x8C, 0x84)];
    unsigned long long x258;
    McSave x260;
    signed char x2F4[0x60];
    int x354;
    signed char p358[MC_START - V2001(0x358, 0x2D0)];
    McNew file[3][1485];
    signed char p2[0x2B3A8 - 0xCB6C - 3 * 0xA26C];
    short num[4];
    signed char p3[0x2BA88 - 0x2B3B0];
    signed char old[V2001(0x94, 0x8C)];
} McAll;
extern McSave D_011F3350;
extern unsigned int D_011F3310;
extern unsigned char D_011F3334;
extern signed char D_011F4D00[];
void func_002984B8(void *, void *, int);
void func_00175B70(void *, int);
unsigned long long func_0022E7B0(void);
void func_001C7E30(void *);

#define MC ((McAll *)D_011F3300)

static inline int num(McAll *m, int n) {
    return m->num[n];
}
void func_0022E800(signed char file, signed char no, signed char slot) {
    unsigned int mark;
    unsigned char kind;
    unsigned long long date;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    unsigned char clock[8];
#endif
    McNew *e;
    McSave *w;
    int i;
    unsigned int j;
    unsigned int sum;
    unsigned int *q;
    unsigned int *p;
    unsigned int v;
    unsigned long long t;
    w = &D_011F3350;
    mark = MC->x1C;
    date = MC->x258;
    kind = MC->x1CB;

    func_002984B8(MC->old, MC->p1C4, V2001(0x94, 0x8C));
    func_00175B70(MC, 0x400);
    func_002984B8(MC->header, D_00377720, 0x1C);
    e = MC->file[file];
    for (i = 0; i < num(MC, file); i++, e++) {
        if (e->x0 == no && e->x6 > 0) {
            p = (unsigned int *)&MC->dir[e->x1];
            q = (unsigned int *)e;
            for (j = 0; j < V2001(7, 5); j++) {
                *p++ = *q++;
            }
        }
    }
    e = &MC->dir[slot];
    e->x0 = no;
    e->x1 = slot;
    e->x2 = D_011F3334;
    e->x3 = w->x74;
    e->x4 = w->x75;
    e->x5 = w->x4 & V2001(0x7F, 0x1F);
#ifndef VERSION_2001
    t = func_0022E7B0();
    e->x8 = (t & 0xFFFFFFFF) | w->x7A;
    e->xC = t >> 32;
#endif
    e->x6 = w->xA;
    e->x10 = w->x14;
    e->x14 = w->x70 + w->x14;
    p = (unsigned int *)e;
    sum = DIR_KEY0;
    for (j = 0; j < V2001(6, 4); j++) {
        v = *p;
        p++;
        sum ^= mcRot(v * 0x573, j);
    }
    *p = sum;
    func_002984B8(&MC->x260, w, V2001(0x94, 0x8C));
    func_002984B8(MC->x2F4, D_011F4D00, 0x60);
#ifdef VERSION_2001
    if (kind >= 0xFE) {
        func_002984B8(MC->p1C4, MC->old, 0x8C);
        MC->x1CB = 0xFE;
        MC->x258 = date;
    } else if (*(unsigned char *)&w->x4 != 0) {
        func_002984B8(MC->p1C4, w, 0x8C);
        MC->x1CB = 0xFE;
#ifdef VERSION_PAL
        MC->x258 = func_0022E7B0();
#else
        func_001C7E30(clock);
        clock[4] = 0;
        clock[0] = 0;
        func_002984B8(&MC->x258, clock, 8);
#endif
    }
#else
    if (*(unsigned char *)&w->x4 != 0) {
        func_002984B8(MC->p1C4, w, V2001(0x94, 0x8C));
        MC->x1CB = 0xFE;
        MC->x258 = func_0022E7B0();
    } else if (kind >= 0xFE) {
        func_002984B8(MC->p1C4, MC->old, V2001(0x94, 0x8C));
        MC->x1CB = 0xFE;
        MC->x258 = date;
    }
#endif
    MC->x354 = slot;
    D_011F3310 &= ~0x4000;
    if (mark != DIR_ID1) {
        if (*(unsigned char *)&w->x4 & 0x10) {
            MC->x1C = DIR_ID1;
            D_011F3310 |= 0x4000;
        } else if (w->x5 != 0) {
            MC->x1C = DIR_ID0;
        }
    }
    mcMakeDirDataSub();
}

typedef struct {
    union {
        unsigned char b[24];
        unsigned long l[5]; /* reaches over key2 */
    } key1;
    int mode;
    int step;
    unsigned long *pos;
    int count;
    int zcount;
    int csum;
    int csum2;
    unsigned long csum4;
} McCodecData;
typedef struct {
    char p0[0x400];
    int csum;
    int csum1;
    char p1[0x23C8 - 0x408];
    unsigned long tail[5];
    int csum3;
    int p2;
    unsigned long csum4;
    char p3[MC_AT(0x2BA38) - 0x2400];
    char key1[24];
    unsigned char key2[16];
} McCodecBuf;
extern signed char D_011F3330[];
extern signed char D_0139C280[];
int func_0022DBD0(void);
int func_00237EB0(void);
#define BUF ((McCodecBuf *)D_011F3300)

static inline unsigned char codecKey(McCodecBuf *b, int i) {
    return b->key2[i];
}
/* mcCodec (src/MC/mc.c, beta debug symbols): encrypt (mode 1) or decrypt and check (mode 2) the save data, one step
 * per call */
void func_0022E0E0(void) {
    McCodecData *cd;
    unsigned long n;
    unsigned long *pos;
    unsigned long *key1;
    unsigned long key2[16];
    unsigned long csum4;
    int i;
    int j;
    int count;
    int ck1;
    int ck2;
    int zcount;
    int csum;
    int csum2;
    unsigned char *p;
    unsigned char c;

    cd = (McCodecData *)BUF->key1;
    key1 = (unsigned long *)cd;
    p = (unsigned char *)key2;
    for (i = 0; i < 16; i++) {
        c = codecKey(BUF, i);
        for (j = 0; j < 8; j++) {
            *p++ = c;
        }
    }
    switch (cd->mode * 100 + cd->step) {
    case 100:
        pos = cd->pos;
        count = cd->count;
        zcount = cd->zcount;
        csum = cd->csum;
        i = 0;
        ck2 = 0;
        ck1 = 0;
        do {
            n = *pos;
            n ^= key1[ck1] ^ key2[ck2];
            *pos = n;
            pos++;
            ck1++;
            if (ck1 >= 3) {
                ck1 = 0;
                ck2++;
                if (ck2 >= 16) {
                    ck2 = 0;
                }
            }
            for (j = 0; j < 8; j++) {
                if ((n & 0xF) == 0) {
                    zcount++;
                }
                csum += n & 0xFF;
                n >>= 8;
            }
            count--;
            if (count <= 0) {
                cd->step++;
                BUF->csum = mcRot(csum, zcount);
                BUF->csum1 = mcRot(zcount - cd->csum2 - csum, zcount);
                BUF->csum3 = mcRot(csum * zcount, cd->csum2);
                cd->pos = BUF->tail;
                zcount %= 0x3F8;
                cd->zcount = zcount;
                cd->count = zcount;
                return;
            }
            i++;
        } while (i < 0x1800);
        cd->pos = pos;
        cd->count = count;
        cd->zcount = zcount;
        cd->csum = csum;
        break;
    case 101:
        count = cd->count;
        pos = cd->pos;
        while (count-- > 0) {
            pos--;
            pos[5] = pos[0];
        }
        for (i = 0; i < 5; i++) {
            *pos = key1[i];
            pos++;
        }
        cd->step++;
        break;
    case 102:
        csum4 = V2001(0x46493908, 0);
        pos = (unsigned long *)&BUF->csum;
        for (i = 0; i < 0x3FFU; i++) {
            csum4 ^= *pos;
            pos++;
        }
        BUF->csum4 = csum4;
        cd->step = -1;
        break;
    case 200:
        pos = cd->pos;
        count = cd->count;
        zcount = cd->zcount;
        csum = cd->csum;
        csum4 = cd->csum4;
        i = 0;
        do {
            n = *pos;
            pos++;
            csum4 ^= n;
            for (j = 0; j < 8; j++) {
                if ((n & 0xF) == 0) {
                    zcount++;
                }
                csum += n & 0xFF;
                n >>= 8;
            }
            count--;
            if (count <= 0) {
                csum4 ^= *pos;
                csum4 ^= *(unsigned long *)&BUF->csum;
                if (BUF->csum != mcRot(csum, zcount)) {
                    cd->step = -2;
                    return;
                }
                if (BUF->csum4 != csum4) {
                    cd->step = -2;
                    return;
                }
                ck1 = zcount % 0x3F8;
                pos = (unsigned long *)(ck1 * 8);
                pos = (unsigned long *)((int)BUF->tail - (int)pos);
                cd->pos = pos;
                csum2 = 0;
                for (i = 0; i < 5; i++) {
                    n = *pos;
                    key1[i] = n;
                    pos++;
                    for (j = 0; j < 8; j++) {
                        csum2 += n & 0xFF;
                        n >>= 8;
                    }
                }
                c = BUF->key2[15];
                if (c != (((csum2 - c) & 0xFF) ^ V2001(0x56, 0x21))) {
                    cd->step = -2;
                    return;
                }
                if (BUF->csum1 != mcRot(zcount - csum2 - csum, zcount)) {
                    cd->step = -2;
                    return;
                }
                if (BUF->csum3 != mcRot(csum * zcount, csum2)) {
                    cd->step = -2;
                    return;
                }
                cd->count = ck1;
                cd->step++;
                return;
            }
            i++;
        } while (i < 0x1800);
        cd->pos = pos;
        cd->count = count;
        cd->zcount = zcount;
        cd->csum = csum;
        cd->csum4 = csum4;
        break;
    case 201:
        count = cd->count;
        pos = cd->pos;
        while (count-- > 0) {
            *pos = pos[5];
            pos++;
        }
        cd->pos = (unsigned long *)BUF->p1;
        cd->count = 0x3F8;
        cd->step++;
        break;
    case 202:
        pos = cd->pos;
        count = cd->count;
        i = 0;
        ck2 = 0;
        ck1 = 0;
        do {
            n = *pos;
            n ^= key1[ck1] ^ key2[ck2];
            *pos = n;
            pos++;
            ck1++;
            if (ck1 >= 3) {
                ck1 = 0;
                ck2++;
                if (ck2 >= 16) {
                    ck2 = 0;
                }
            }
            count--;
            if (count <= 0) {
                if (func_0022DBD0() != 0 || func_00237EB0() != 0) {
                    func_002984B8(D_011F3330, D_0139C280, V2001S(0x1A30, 0x1A30, 0x1A20));
                    cd->step = -2;
                } else {
                    cd->step = -1;
                }
                return;
            }
            i++;
        } while (i < 0x6000);
        cd->pos = pos;
        cd->count = count;
        break;
    }
}
