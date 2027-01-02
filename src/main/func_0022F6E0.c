/* CFLAGS: -O2,p */
/* mcAutoLoadStep: a name of ours, the original name is not known */
typedef struct {
    char pad0[0x2B37D];
    signed char head;           /* 0x2B37D */
    signed char tail;           /* 0x2B37E */
    char pad2B37F[0x709];
    char x2BA88[0x1BC];         /* 0x2BA88 */
    char x2BC44[4];             /* 0x2BC44 */
} McWork;
typedef struct {
    char pad000[0x400];
    char x400[0x8C];            /* 0x400 */
    int pad48C;
    long x490;                  /* 0x490 */
    float x498;                 /* 0x498 */
    unsigned char x49C;         /* 0x49C */
    signed char step;           /* 0x49D */
} McSys;
typedef struct {
    char pad00[2];
    unsigned char x02;          /* 0x02 */
    char pad03;
    unsigned char x04;          /* 0x04 */
    char pad05[0x6B];
    float x70;                  /* 0x70 */
} McSave;
extern McWork *D_011F3300;
extern McSys *D_011F32D0;
extern McSave D_012361E0;
extern int D_011F3310;
void shQzero(void *p, int size);          /* shQzero */
void mcPushJob(signed char kind, signed char id, short arg);
void func_002984B8(void *dst, void *src, int n);    /* memcpy */
void mcSetSystemData(void *a, void *b);

static inline int McJobEmpty(void) {
    return D_011F3300->head == D_011F3300->tail;
}

int mcAutoLoadStep(void) {
    switch (D_011F32D0->step) {
    case 0:
        shQzero(D_011F32D0->x400, 0x8C);
        D_011F32D0->x490 = 0;
        D_011F32D0->x498 = 0.0f;
        D_011F32D0->x49C = 0;
        mcPushJob(0x17, 0, 0);
        D_011F32D0->step++;
        break;
    case 1:
        if (McJobEmpty()) {
            mcPushJob(0x17, 1, 0);
            D_011F32D0->step++;
        }
        break;
    case 2:
        if (McJobEmpty()) {
            if (D_011F32D0->x49C != 0) {
                shQzero(&D_012361E0, 0x94);
                func_002984B8(&D_012361E0, D_011F32D0->x400, 0x8C);
                D_012361E0.x04 = D_011F32D0->x49C;
                D_012361E0.x02 = 0xFF;
                D_012361E0.x70 = D_011F32D0->x498;
                D_011F3310 |= 0x20;
                func_002984B8(D_011F3300->x2BA88, &D_012361E0, 0x94);
                mcSetSystemData(D_011F3300->x2BA88, D_011F3300->x2BC44);
                D_011F32D0->step = -1;
                return 1;
            }
            D_011F32D0->step++;
        }
        break;
    case -1:
        return 1;
    }
    return 0;
}
