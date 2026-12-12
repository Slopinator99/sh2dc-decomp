/* CFLAGS: -O2,p */
typedef struct {
    char pad000[0x170];
    int x170;          /* 0x170 */
} Sub;
typedef struct Enemy {
    signed char type;  /* 0x00 */
    signed char x1;    /* 0x01 */
    signed char mode;  /* 0x02 */
    signed char step;  /* 0x03 */
    char pad4[8];
    short speed;       /* 0x0C */
    char padE[2];
    int flag;          /* 0x10 */
    int timer;         /* 0x14 */
    char pad18[8];
    Sub *sub;          /* 0x20 */
    char pad24[0x9C];
    float xC0[4];      /* 0xC0 */
    float xD0[4];      /* 0xD0 */
    struct Enemy *target; /* 0xE0 */
    char padE4[0x14];
    float xF8;         /* 0xF8 */
    char padFC[0x14];
} Enemy;
void func_00144DA0(Enemy *e, float a, float b);
void func_00145510(Enemy *e, float a, float b, float c, float d);  /* enSetSize */
int func_00175770(void);
void func_00175810(float *v, float a);
extern Enemy D_00588F10[];
extern signed char D_0120E338;

void func_0026F800(Enemy *e) {
    Enemy *p;
    int i;

    p = D_00588F10;
    func_00144DA0(e, 1.0f, 1.0f);
    i = 0;
    while (i < 32) {
        if (p != e && p->type == 15) {
            e->target = p;
            break;
        }
        i++;
        p++;
        asm { nop }
    }
    e->x1 = 1;
    if (i == 32) {
        e->mode = 0;
        e->step = 0;
    } else {
        e->mode = 3;
        e->step = 0;
    }
    e->flag = 10;
    func_00145510(e, 50.0f, 0.0f, 0.0f, 0.0f);
    e->timer = (func_00175770() >> 4) % 9600;
    e->speed = 0x400;
    func_00175810(e->xC0, 3.1415927f);
    func_00175810(e->xD0, 12.566371f);
    e->sub->x170 = 0;
    e->xF8 = 25.0f;
    D_0120E338 = 0;
}
