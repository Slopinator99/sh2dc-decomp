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
void enReduceHP(Arm *e);             /* enReduceHP */
int enARMGetDamageMotion(Arm *e);              /* enARMGetDamageMotion */
void func_00223B40(Arm *e, int m);
int enCheckDamage(Arm *e);              /* enCheckDamage */
int enCheckDeath(Arm *e);              /* enCheckDeath */
void func_00223AD0(Arm *e, int m);
void fogEraseObj(long long id);       /* fogEraseObj */
void enFlagSetNoDamage(Arm *e);             /* enFlagSetNoDamage */
void enFlagResetMoved(Arm *e);             /* enFlagResetMoved */
void enFlagSetDead(Arm *e);             /* enFlagSetDead */
void func_001459D0(Arm *e);
void enSetTimer(Arm *e, int t);      /* enSetTimer */
void func_00146160(Arm *e);
void func_00223690(Arm *e);
extern Arm D_00588F10[];

void enARMCtrlDamage(Arm *e) {
    switch (e->step) {
    case 0:
        enReduceHP(e);
        e->flag &= ~0x8000;
        func_00223B40(e, enARMGetDamageMotion(e));
        e->step++;
        break;
    case 1:
        if (enCheckDamage(e) != 0) {
            enReduceHP(e);
        }
        if (e->timer == -1) {
            if (enCheckDeath(e) != 0) {
                if (e->x9 == 6 || e->x9 == 8 || e->x9 == 9) {
                    func_00223AD0(e, 12);
                } else {
                    func_00223AD0(e, 13);
                }
                fogEraseObj((e - D_00588F10) + 10);
                enFlagSetNoDamage(e);
                enFlagResetMoved(e);
                enFlagSetDead(e);
                func_001459D0(e);
                e->step++;
            } else {
                e->mode = 0;
                e->step = 0;
                enSetTimer(e, 0);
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
