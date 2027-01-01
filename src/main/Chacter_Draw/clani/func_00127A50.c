/* CFLAGS: -O2,p */
/* DataId, NClusters and NFrames (all static) with ClusterAnimeSet and ClusterAnimeExec (src/Chacter_Draw/clani.c, beta debug symbols):
 * The callers keep arguments in $a1/$a2 across the calls, which mwcc only does when the callee is a static
 * function defined earlier in the same file. */
#include "common.h"

void ClearWeights(void *p);
void func_001EA410();

static int DataId(void *p) { return S32(p, 0); }

static int NClusters(void *p) { return U16(p, 8); }

static int NFrames(void *p) { return U16(p, 0xC); }

void *NthCluster(char *p, int i);
float CalcDummy(void);
typedef float (*CalcFn)(void *cluster, int frame, int nframes, short frac);
extern CalcFn D_002D2610[];

typedef struct {
    char *data;
    unsigned char n;
    unsigned char pad5[2];
    unsigned char reset;
    int frame;
    float *w;
} ClusterAnime;

void ClusterAnimeSet(void *ca, void *data) {
    int id;

    if (ca == 0) {
        return;
    }
    if (data == 0) {
        S32(ca, 0) = 0;
        ClearWeights(ca);
        return;
    }
    id = DataId(data);
    if (id != 0x29843918 && id != 0x29853918) {
        func_001EA410("ClusterAnimeSet: illegal data\n");
        return;
    }
    id = NClusters(data);
    if (id != U8(ca, 5)) {
        func_001EA410("ClusterAnimeSet: n_clusters mismatch\n");
        return;
    }
    S32(ca, 0) = (int)data;
    S32(ca, 8) = 0;
    U8(ca, 7) = 1;
}
void ClusterAnimeExec(ClusterAnime *ca, char *mot) {
    char *data;
    int nf;
    int n;
    int frame;
    short frac;
    CalcFn fn = 0;
    int i;
    unsigned int type;

    if (ca == 0) {
        return;
    }
    if (ca->n == 0) {
        return;
    }
    data = ca->data;
    if (data == 0) {
        return;
    }
    nf = NFrames(data);
    if (ca->reset) {
        ca->reset = 0;
        frac = 0;
    } else {
        int t = S32(mot, 0x18);
        frac = t & 0xFFF;
        ca->frame = t >> 12;
    }
    if (U8(S32(mot, 0x34), 0xA)) {
        if (ca->frame >= nf) {
            ca->frame -= nf;
        }
    } else if (ca->frame >= nf - 1) {
        ca->frame = nf - 1;
        frac = 0;
    }
    if (ca->frame < 0) {
        ca->frame = 0;
        frac = 0;
    }
    frame = ca->frame;
    type = U16(data, 4);
    if (type < 2) {
        fn = D_002D2610[type];
    }
    if (fn == 0) {
        fn = (CalcFn)CalcDummy;
    }
    n = NClusters(data);
    for (i = 0; i < n; i++) {
        ca->w[i] = fn(NthCluster(ca->data, i), frame, nf, frac);
    }
}
