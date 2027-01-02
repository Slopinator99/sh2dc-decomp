/* CFLAGS: -O2,p */
/* dropShadowAdjustLight: a name of ours, the original name is not known */
typedef struct {
    char pad0[0x20];
    float f20; /* 0x20 */
} Sub;
typedef struct {
    Sub *p;             /* 0x00 */
    unsigned short id;  /* 0x04 */
} Obj;
typedef struct {
    int a;  /* 0x00 */
    int pad4;
    int b;  /* 0x08 */
} Out2;

void dropShadowAdjustLight(Obj *o, Out2 *q, float *out, int kind, int id) {
    switch (kind) {
    case 1:
        if ((unsigned int)(id - 10) <= 4 && o->id == 0x107) {
            if (o->p->f20 > 2000.0f) {
                *out = 2290.0f;
            } else {
                *out = 2480.0f;
            }
        }
        break;
    case 3:
        if (id == 7) {
            *out = 2990.0f;
        }
        break;
    case 11:
        if (id == 0xBD || id == 0xC1) {
            q->b = 0;
            q->a = 0;
        }
        break;
    }
}
