/* CFLAGS: -O2,p */
/* HH_Class_Blood_Splash_Phenomenon_00 (src/Effect2/hh_class_blood_splash_phenomenon_00.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    int enable;             /* 0x00 */
    char pad04[0xC];
    int step;               /* 0x10 */
    float timer;            /* 0x14 */
    char pad18[0x20];
    float start[2];         /* 0x38 */
    unsigned short done[2]; /* 0x40 */
} SplashObj;
typedef struct {
    char pad00[0x20];
    Vec4 pos;               /* 0x20 */
    char pad30[0x78];
    float xA8;              /* 0xA8 */
    char padAC[0x34];
    Vec4 opos;              /* 0xE0 */
} SplashSrc;
typedef struct {
    char pad00[0x10];
    Vec4 pos;               /* 0x10 */
    Vec4 dir;               /* 0x20 */
    float x30;              /* 0x30 */
    int pad34;
    SplashSrc *src;         /* 0x38 */
    int single;             /* 0x3C */
} SplashElem;
int func_00247A70(SplashObj *o, SplashElem *e);    /* Object_Initialize */
void func_002BDDC0(Vec4 *dst, void *a, void *b);
void func_002BDDA8(Vec4 *dst, Vec4 *a, Vec4 *b);
unsigned int func_002C1CF0(float f);
void func_002BDE38(Vec4 *dst, Vec4 *src);
void func_00247C10(SplashObj *o, Vec4 *pos, Vec4 *dir, unsigned int i);  /* Impact_Parameter_Calculator */
extern float D_0039AA18[];
extern float D_0039AA10[];

unsigned int HH_Class_Blood_Splash_Phenomenon_00(void *pBlock, SplashElem *pE) {
    float s;
    unsigned int n;
    Vec4 d;
    unsigned int m;
    unsigned int j;
    unsigned int r = 1;
    float st;
    float tm;
    SplashObj *o = pBlock;
    SplashSrc *src;
    Vec4 pos;
    Vec4 dir;
    unsigned int i;
    unsigned int k;
    unsigned int cnt;
    unsigned int off;

    n = 2;
    if (pE->single != 0) {
        n = 1;
    }
    switch (o->step) {
    case 0:
        func_00247A70(o, pE);
        o->step++;
        break;
    case 1:
        src = pE->src;
        s = 0.0f;
        if (s != pE->x30) {
            s = src->xA8 / pE->x30;
        }
        func_002BDDC0(&d, &src->pos, &src->opos);
        func_002BDDA8(&pE->pos, &pE->pos, &d);
        pE->pos.v[1] *= s;
        pE->x30 = src->xA8;
        i = 0;
        while (i < n) {
            off = i * 4;
            st = ((SplashObj *)(off + (int)o))->start[0];
            if (!((tm = o->timer) <= st)) {
                k = func_002C1CF0((tm - st) / *(float *)((char *)D_0039AA18 + off));
                cnt = 1;
                m = o->done[i];
                m = func_002C1CF0(*(float *)((char *)D_0039AA10 + off)) - m;
                func_002BDE38(&pos, &pE->pos);
                func_002BDE38(&dir, &pE->dir);
                if (i == 1) {
                    dir.v[0] = 0.0f;
                    dir.v[1] = -500.0f;
                    dir.v[2] = 0.0f;
                }
                if (m != 0) {
                    if (m == 0) {
                        cnt = m;
                    } else if (k > 1) {
                        cnt *= k;
                    }
                    for (j = 0; j < cnt; j++) {
                        func_00247C10(o, &pos, &dir, i);
                    }
                }
            }
            i++;
            asm { nop }
        }
        if (!(o->timer <= 0.5f)) {
            o->step = 2;
        }
        break;
    case 2:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    o->timer += 0.016666668f;
    return r;
}
