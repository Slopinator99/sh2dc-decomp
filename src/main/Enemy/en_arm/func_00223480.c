/* CFLAGS: -O2,p */
/* enARMCtrlDamage (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct Arm {
    char pad0[2];
    signed char mode;  /* 0x02 */
    signed char step;  /* 0x03 */
    char pad4[5];
    signed char x9;    /* 0x09 */
    char padA[6];
    unsigned int flag; /* 0x10 */
    int timer;         /* 0x14 */
    char pad18[0xD1];
    signed char xE9;   /* 0xE9 */
    char padEA[0x26];
} Arm;
void func_00145010(Arm *e);             /* enReduceHP */
int func_002236C0(Arm *e);              /* enARMGetDamageMotion */
void func_00223B40(Arm *e, int m);
int func_001451B0(Arm *e);              /* enCheckDamage */
int func_00145410(Arm *e);              /* enCheckDeath */
void func_00223AD0(Arm *e, int m);
void func_00170430(long long id);       /* fogEraseObj */
void func_00145FB0(Arm *e);             /* enFlagSetNoDamage */
void func_00145EF0(Arm *e);             /* enFlagResetMoved */
void func_00145FF0(Arm *e);             /* enFlagSetDead */
void func_001459D0(Arm *e);
void func_00146BD0(Arm *e, int t);      /* enSetTimer */
void func_00146160(Arm *e);
void func_00223690(Arm *e);
extern Arm D_00588F10[];

void func_00223480(Arm *e) {
    switch (e->step) {
    case 0:
        func_00145010(e);
        e->flag &= ~0x8000;
        func_00223B40(e, func_002236C0(e));
        e->step++;
        break;
    case 1:
        if (func_001451B0(e) != 0) {
            func_00145010(e);
        }
        if (e->timer == -1) {
            if (func_00145410(e) != 0) {
                if (e->x9 == 6 || e->x9 == 8 || e->x9 == 9) {
                    func_00223AD0(e, 12);
                } else {
                    func_00223AD0(e, 13);
                }
                func_00170430((e - D_00588F10) + 10);
                func_00145FB0(e);
                func_00145EF0(e);
                func_00145FF0(e);
                func_001459D0(e);
                e->step++;
            } else {
                e->mode = 0;
                e->step = 0;
                func_00146BD0(e, 0);
                e->xE9 = 0;
                e->flag |= 0x8000;
            }
        }
        break;
    case 2:
        if (e->timer == -1) {
            func_00146160(e);
            e->mode = 3;
            e->step = 0;
        }
        break;
    }
    func_00223690(e);
}
