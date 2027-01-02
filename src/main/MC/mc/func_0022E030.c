/* CFLAGS: -O2,p */
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"
/* mcRot (static), mcMakeDirDataSub and mcExtDirData (src/MC/mc.c, beta debug symbols): mcMakeDirDataSub keeps the
 * MC_WORK2 pointer in $a2 across mcRot, which mwcc only does when the callee is a static function defined earlier in the
 * same file. mcExtDirData is its check: it undoes the encoding and verifies the sums (it keeps $a2/$a3 across mcRot
 * too). mcCheckSystemData is the same check for the system data at D_011F32D0. */

extern MC_WORK2 *D_011F3300;

unsigned int shRandI(void);
void shPushRandSeed(int);
void shPopRandSeed(void);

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
    MC_WORK2 *w;

    key = shRandI() ^ mcRot(shRandI(), 8);
    D_011F3300->dirdata.id = key;
    p = (unsigned int *)D_011F3300->dirdata.file;
    sum = 0;
    x = DIR_KEY0;
    shPushRandSeed(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F3300->dirdata.csum[0] - (char *)D_011F3300->dirdata.file) >> 2; i++) {
        v = *p;
        sum += v;
        v = mcRot(v + DIR_KEY2, i);
        v ^= mcRot(DIR_KEY1, -i * 3);
        v ^= shRandI();
        *p = v;
        x ^= v;
        p++;
    }
    shPopRandSeed();
    p = D_011F3300->dirdata.pad;
    for (i = 0; i < V2001(0x23, 0x45); i++) {

        *p = shRandI() ^ mcRot(shRandI(), 0x10);
        p++;
    }
    D_011F3300->dirdata.csum[0] = mcRot(sum - x, 0xF);
    D_011F3300->dirdata.csum[1] = D_011F3300->dirdata.flag + (sum * 0x23D + DIR_KEY0);
    w = D_011F3300;
    w->dirdata.csum[2] = (w->dirdata.flag * x) ^ mcRot((sum + 1) * 0x573, 7);
    D_011F3300->dirdata.csum[3] = x + key;
    s = 0;
    q = (long long *)D_011F3300;
    for (i = 0; i < 0x7F; i++) {
        s += *q;
        q++;
    }
    D_011F3300->dirdata.csum_all = s;
    D_011F3300->dirid_new = key;
}

typedef struct {
    unsigned char dirid;
    unsigned char fileid;
    unsigned char scene;
    unsigned char b_level;
    unsigned char r_level;
    unsigned char status;
    unsigned short savecount;
    unsigned int w[V2001(4, 2)];
    unsigned int sum;   /* 0x18 */
} McEnt;
extern signed char D_00377720[];

/* returns 1 if the directory data is corrupt */
int mcExtDirData(void) {
    long long *q;
    long long s;
    int i;
    unsigned int v;
    unsigned int sum;
    unsigned int x;
    unsigned int key;
    unsigned int *p;
    MC_WORK2 *w;
    unsigned int j;
    McEnt *e;

    s = 0;
    q = (long long *)D_011F3300;
    for (i = 0; i < 0x7FU; i++) {
        s += *q;
        q++;
    }
    w = D_011F3300;
    if (w->dirdata.csum_all != s) {
        return 1;
    }
    key = w->dirdata.flag;
    if (key != 0 && key != DIR_ID0 && key != DIR_ID1) {
        return 1;
    }
    p = (unsigned int *)w->dirdata.file;
    sum = 0;
    x = DIR_KEY0;
    shPushRandSeed(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F3300->dirdata.csum[0] - (char *)D_011F3300->dirdata.file) >> 2; i++) {
        v = *p;
        x ^= v;
        v ^= shRandI();
        v ^= mcRot(DIR_KEY1, -i * 3);
        v = mcRot(v, 32 - i) + -DIR_KEY2;
        sum += v;
        *p = v;
        p++;
    }
    shPopRandSeed();
    if (D_011F3300->dirdata.csum[0] != mcRot(sum - x, 0xF) || D_011F3300->dirdata.csum[1] != key + (sum * 0x23D + DIR_KEY0) ||
        D_011F3300->dirdata.csum[2] != ((key * x) ^ mcRot((sum + 1) * 0x573, 7)) || D_011F3300->dirdata.csum[3] != x + D_011F3300->dirdata.id) {
        return 1;
    }
    for (i = 0; i < 0x1C; i++) {
        if (D_00377720[i] != D_011F3300->dirdata.message[i]) {
            return 1;
        }
    }
    for (i = 0; i < 0xF; i++) {
        e = (McEnt *)&D_011F3300->dirdata.file[i];
        if (e->savecount > 0) {
            if (e->status & 0x80) {
                continue;
            }
            if (e->fileid != i || e->b_level > 4 || e->r_level > 3) {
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
    unsigned int flag;
    unsigned int x20[0xAD];
    unsigned int csum_0;
    unsigned int csum_1;
    unsigned int csum_2;
    unsigned int csum_3;
    char pad2E4[0x3F8 - 0x2E4];
    long long csum_all;
} McSys;
typedef struct {
    unsigned char dirid;
    unsigned char fileid;
    unsigned char scene;
    unsigned char b_level;
    unsigned char r_level;
    unsigned char status;
    unsigned short savecount;
    unsigned int w[2];
    unsigned int sum;   /* 0x10 */
} McEnt2;
extern McSys *D_011F32D0;
extern signed char D_00377740[];

/* returns 1 if the system data is corrupt */
int mcCheckSystemData(void) {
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
    if (w->csum_all != s) {
        return 1;
    }
    key = w->flag;
    if (key != 0 && key != 0x4E9C6817 && key != 0x60125A01) {
        return 1;
    }
    p = w->x20;
    sum = 0;
    x = 0xB0B8AE8C;
    shPushRandSeed(0x23D);
    for (i = 0; i < (unsigned int)((char *)&D_011F32D0->csum_0 - (char *)D_011F32D0->x20) >> 2; i++) {
        v = *p;
        x ^= v;
        v ^= shRandI();
        v ^= mcRot(0x53F76697, -i * 3);
        v = mcRot(v, 32 - i) + 0xA4398628;
        sum += v;
        *p = v;
        p++;
    }
    shPopRandSeed();
    if (D_011F32D0->csum_0 != mcRot(sum - x, 0xF) || D_011F32D0->csum_1 != key + (sum * 0x23D + 0xB0B8AE8C) ||
        D_011F32D0->csum_2 != ((key * x) ^ mcRot((sum + 1) * 0x573, 7)) || D_011F32D0->csum_3 != x + D_011F32D0->x20[0xAC]) {
        return 1;
    }
    for (i = 0; i < 0x1C; i++) {
        if (D_00377740[i] != D_011F32D0->header[i]) {
            return 1;
        }
    }
    for (i = 0; i < 0xF; i++) {
        e = (McEnt2 *)&D_011F32D0->x20[i * 5];
        if (e->savecount > 0) {
            if (e->status & 0x80) {
                continue;
            }
            if (e->fileid != i || e->b_level > 4 || e->r_level > 3) {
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
typedef struct { signed char p0[4]; signed char clear_end_kind; unsigned char x5; signed char p6[4]; unsigned short savecount; signed char pC[8]; float time; signed char p18[0x58]; float total_time; unsigned char battle_level, riddle_level; signed char p76[4]; unsigned char auto_load; signed char p7B[V2001(0x19, 0x11)]; } McSave;
typedef struct {
    unsigned char dirid, fileid, scene, b_level, r_level, status;
    unsigned short savecount;
#ifndef VERSION_2001
    unsigned int x8;
    int xC;
#endif
    float time, total_time;
    unsigned int csum;
} McNew;
typedef struct {
    signed char header[0x1C];
    unsigned int flag;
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
void shQzero(void *, int);
unsigned long long mcGetClock(void);
void shCdReadClock(void *);

#define MC ((McAll *)D_011F3300)

static inline int num(McAll *m, int n) {
    return m->num[n];
}
void mcMakeDirData(signed char file, signed char no, signed char slot) {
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
    mark = MC->flag;
    date = MC->x258;
    kind = MC->x1CB;

    func_002984B8(MC->old, MC->p1C4, V2001(0x94, 0x8C));
    shQzero(MC, 0x400);
    func_002984B8(MC->header, D_00377720, 0x1C);
    e = MC->file[file];
    for (i = 0; i < num(MC, file); i++, e++) {
        if (e->dirid == no && e->savecount > 0) {
            p = (unsigned int *)&MC->dir[e->fileid];
            q = (unsigned int *)e;
            for (j = 0; j < V2001(7, 5); j++) {
                *p++ = *q++;
            }
        }
    }
    e = &MC->dir[slot];
    e->dirid = no;
    e->fileid = slot;
    e->scene = D_011F3334;
    e->b_level = w->battle_level;
    e->r_level = w->riddle_level;
    e->status = w->clear_end_kind & V2001(0x7F, 0x1F);
#ifndef VERSION_2001
    t = mcGetClock();
    e->x8 = (t & 0xFFFFFFFF) | w->auto_load;
    e->xC = t >> 32;
#endif
    e->savecount = w->savecount;
    e->time = w->time;
    e->total_time = w->total_time + w->time;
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
    } else if (*(unsigned char *)&w->clear_end_kind != 0) {
        func_002984B8(MC->p1C4, w, 0x8C);
        MC->x1CB = 0xFE;
#ifdef VERSION_PAL
        MC->x258 = mcGetClock();
#else
        shCdReadClock(clock);
        clock[4] = 0;
        clock[0] = 0;
        func_002984B8(&MC->x258, clock, 8);
#endif
    }
#else
    if (*(unsigned char *)&w->clear_end_kind != 0) {
        func_002984B8(MC->p1C4, w, V2001(0x94, 0x8C));
        MC->x1CB = 0xFE;
        MC->x258 = mcGetClock();
    } else if (kind >= 0xFE) {
        func_002984B8(MC->p1C4, MC->old, V2001(0x94, 0x8C));
        MC->x1CB = 0xFE;
        MC->x258 = date;
    }
#endif
    MC->x354 = slot;
    D_011F3310 &= ~0x4000;
    if (mark != DIR_ID1) {
        if (*(unsigned char *)&w->clear_end_kind & 0x10) {
            MC->flag = DIR_ID1;
            D_011F3310 |= 0x4000;
        } else if (w->x5 != 0) {
            MC->flag = DIR_ID0;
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
int mcExtSaveData(void);
int mcCheckGameData(void);
#define BUF ((McCodecBuf *)D_011F3300)

static inline unsigned char codecKey(McCodecBuf *b, int i) {
    return b->key2[i];
}
/* mcCodec (src/MC/mc.c, beta debug symbols): encrypt (mode 1) or decrypt and check (mode 2) the save data, one step
 * per call */
void mcCodec(void) {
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
                if (mcExtSaveData() != 0 || mcCheckGameData() != 0) {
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
