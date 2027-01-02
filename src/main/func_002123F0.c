/* CFLAGS: -O2,p */
/* enONICtrlDamage2123F0: a name of ours, the original name is not known */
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
void enemySetMoveTarget(float a, float b);
int enONIGetDamageAnime(Enemy *e);
int enCheckDeath(Enemy *e);        /* enCheckDeath */
void enResetDamage(Enemy *e);       /* enResetDamage */
void enONISetAnime(Enemy *e, int m);
void enFlagResetCritical(Enemy *e);       /* enFlagResetCritical */
int enCheckDamage(Enemy *e);        /* enCheckDamage */
int enONICheckDamageResult(Enemy *e);
void enONIStartDeath(Enemy *e);

void enONICtrlDamage2123F0(Enemy *e) {
    int m;

    switch (e->x3) {
    case 0:
        if (e->x4 != 2) {
            enemySetMoveTarget(1000000.0f, 1000000.0f);
        }
        m = enONIGetDamageAnime(e);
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
        enONISetAnime(e, m);
        enFlagResetCritical(e);
        e->x3++;
        break;
    case 1:
        if (enCheckDamage(e) && enONICheckDamageResult(e)) {
            break;
        }
        if (e->x14 == -1) {
            if (e->x4 == 2 && enCheckDeath(e) && enCheckDeath(e->xC8)) {
                enONIStartDeath(e);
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
