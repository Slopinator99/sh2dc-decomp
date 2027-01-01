/* CFLAGS: -O2,p */
typedef struct Enemy {
    char pad0[2];
    signed char x2;     /* 0x02 */
    signed char x3;     /* 0x03 */
    signed char x4;     /* 0x04 */
    char pad5[0xF];
    int x14;            /* 0x14 */
    char pad18[0x38];
    float x50;          /* 0x50 */
    float x54;          /* 0x54 */
    char pad58[0x70];
    struct Enemy *xC8;  /* 0xC8 */
} Enemy;
void func_00144DA0(float a, float b);
int func_00213010(Enemy *e);
int enCheckDeath(Enemy *e);        /* enCheckDeath */
void enResetDamage(Enemy *e);       /* enResetDamage */
void func_00213A60(Enemy *e, int m);
void enFlagResetCritical(Enemy *e);       /* enFlagResetCritical */
int enCheckDamage(Enemy *e);        /* enCheckDamage */
int func_00213170(Enemy *e);
void func_00212D50(Enemy *e);

void func_002123F0(Enemy *e) {
    int m;

    switch (e->x3) {
    case 0:
        if (e->x4 != 2) {
            func_00144DA0(1000000.0f, 1000000.0f);
        }
        m = func_00213010(e);
        if (m == 0) {
            if (e->x4 == 2 && enCheckDeath(e) && enCheckDeath(e->xC8)) {
                m = 7;
            } else {
                enResetDamage(e);
                e->x2 = 1;
                e->x3 = 0;
                break;
            }
        }
        func_00213A60(e, m);
        enFlagResetCritical(e);
        e->x3++;
        break;
    case 1:
        if (enCheckDamage(e) && func_00213170(e)) {
            break;
        }
        if (e->x14 == -1) {
            if (e->x4 == 2 && enCheckDeath(e) && enCheckDeath(e->xC8)) {
                func_00212D50(e);
            } else {
                if (e->x4 == 2) {
                    e->x50 = e->x54;
                }
                e->x2 = 1;
                e->x3 = 0;
            }
        }
        break;
    }
}
