/* CFLAGS: -O2,p */
/* arm enemy initialisation; unnamed, placed by address among the src/Enemy/en_arm.c functions */
typedef struct { float v[5]; } T5F;
typedef struct {
    char pad000[0x100];
    int x100;          /* 0x100 */
    char pad104[0x60];
    int x164;          /* 0x164 */
    char pad168[4];
    int x16C;          /* 0x16C */
} Sub;
typedef struct Arm {
    char pad0;
    signed char x1;    /* 0x01 */
    signed char mode;  /* 0x02 */
    signed char step;  /* 0x03 */
    char pad4;
    signed char x5;    /* 0x05 */
    char pad6[0xA];
    unsigned int flag; /* 0x10 */
    char pad14[0xC];
    Sub *sub;          /* 0x20 */
    char pad24[0xC4];
    signed char xE8;   /* 0xE8 */
} Arm;
int func_00144AD0();                                        /* enGetMode */
void func_00144D60(Arm *e, int a);
void func_00145510(Arm *e, float a, float b, float c, float d); /* enSetSize */
void func_00144DA0(Arm *e, float a, float b);
void func_00145ED0(Arm *e);                                 /* enFlagSetMoved */
void func_00146160(Arm *e);
void func_00223AD0(Arm *e, int m);
int func_001457B0(Arm *e);                                  /* enCheckSleepIn */
void func_00145960(Arm *e);                                 /* enSleepIn */
extern T5F D_00376EE0;

void func_00222AC0(Arm *e) {
    T5F t = D_00376EE0;
    int m = func_00144AD0();

    e->x1 = 1;
    e->mode = 0;
    e->step = 0;
    func_00144D60(e, 0);
    func_00145510(e, 300.0f, 500.0f, 600.0f, 600.0f);
    e->x5 = 3;
    func_00144DA0(e, t.v[m], t.v[m]);
    func_00145ED0(e);
    if (e->sub->x100 == 5) {
        func_00146160(e);
        e->sub->x16C = 0;
        e->sub->x164 = 0;
        e->mode = 3;
        e->step = 0;
    } else {
        e->flag |= 0x8442;
        func_00223AD0(e, 1);
        e->xE8 = -1;
        if (func_001457B0(e) != 0) {
            func_00145960(e);
        }
    }
}
