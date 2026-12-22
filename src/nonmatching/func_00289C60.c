/* CFLAGS: -O2,p */
/* HH_Class_Flame_03 (src/Effect2/hh_class_flame_03.c, beta debug symbols, exact) */
typedef float f32;
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    Vec4 m[4];
} Mat4;
typedef struct {
    char pad0[0x20];
    Vec4 x20;           /* 0x20 */
    char pad30[0x78];
    f32 xA8;            /* 0xA8 */
    char padAC[0x34];
    Vec4 xE0;           /* 0xE0 */
} Source;
typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    unsigned char Step; /* 0x10 */
    char pad11[3];
    f32 Timer;          /* 0x14 */
    int pad18;
    f32 Rate;           /* 0x1C */
    Vec4 x20;           /* 0x20 */
} Object;
typedef struct {
    char pad0[0x10];
    Vec4 pos;           /* 0x10 */
    char pad20[0x10];
    f32 Life;           /* 0x30 */
    f32 x34;            /* 0x34 */
    int pad38;
    Source *src;        /* 0x3C */
} HH_Flame_Arg;

void func_002892F0(Object *p, HH_Flame_Arg *a);
void func_0025B150(Mat4 *m);
int func_0025B080(Mat4 *m, Vec4 *v, int n);
void func_002898C0(Object *p, HH_Flame_Arg *a);

void func_002BDE38(Vec4 *d, Vec4 *s);
void func_002BDDC0(Vec4 *d, Vec4 *a, Vec4 *b);
void func_002BDDF0(Vec4 *d, Vec4 *s, f32 f);

unsigned int func_00289C60(void *pBlock, HH_Flame_Arg *a) {
    unsigned int result = 1;
    Object *pThis = pBlock;
    Mat4 m;
    Source *src;

    switch (pThis->Step) {
    case 0:
        func_002892F0(pThis, a);
        if (a->Life == 0.0f) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
        }
        break;
    case 1:
        if (pThis->Timer > a->Life) {
            pThis->Step = 3;
        }
    case 2:
        if (pThis->Timer > a->x34) {
            pThis->Rate = 1.0f;
        } else {
            pThis->Rate = pThis->Timer / a->x34;
        }
        func_0025B150(&m);
        if (func_0025B080(&m, (Vec4 *)((char *)a + 0x10), 1) == 0) {
            src = a->src;
            func_002BDE38(&a->pos, &src->x20);
            a->pos.v[1] = src->xA8;
            func_002BDDC0(&pThis->x20, &src->xE0, &src->x20);
            func_002BDDF0(&pThis->x20, &pThis->x20, 0.8f);
            func_002898C0(pThis, a);
        }
        pThis->Timer += 0.033333335f;
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
