/* CFLAGS: -O2,p */
/* enONICtrlDamage: the original name, found by its place between known functions and by its code */
typedef struct Enemy {
    char pad0[2];
    signed char mlv;     /* 0x02 */
    signed char slv;     /* 0x03 */
    signed char sslv;     /* 0x04 */
    char pad5[0xF];
    int anim_n;            /* 0x14 */
    char pad18[0x38];
    float endurance;          /* 0x50 */
    float endurance_max;          /* 0x54 */
    char pad58[0x70];
    struct Enemy *oni_other;  /* 0xC8 */
} Enemy;
void enSetHP(float a, float b);
int enONIGetDamageMotion(Enemy *e);
int enCheckDeath(Enemy *e);        /* enCheckDeath */
void enResetDamage(Enemy *e);       /* enResetDamage */
void enONIAnimeSet(Enemy *e, int m);
void enFlagResetCritical(Enemy *e);       /* enFlagResetCritical */
int enCheckDamage(Enemy *e);        /* enCheckDamage */
int enONISetDamage(Enemy *e);
void enONIStartDeath(Enemy *e);

void enONICtrlDamage(Enemy *e) {
    int m;

    switch (e->slv) {
    case 0:
        if (e->sslv != 2) {
            enSetHP(1000000.0f, 1000000.0f);
        }
        m = enONIGetDamageMotion(e);
        if (m == 0) {
            if (e->sslv == 2 && enCheckDeath(e) && enCheckDeath(e->oni_other)) {
                m = 7;
            } else {
                enResetDamage(e);
                e->mlv = 1;
                e->slv = 0;
                break;
            }
        }
        enONIAnimeSet(e, m);
        enFlagResetCritical(e);
        e->slv++;
        break;
    case 1:
        if (enCheckDamage(e) && enONISetDamage(e)) {
            break;
        }
        if (e->anim_n == -1) {
            if (e->sslv == 2 && enCheckDeath(e) && enCheckDeath(e->oni_other)) {
                enONIStartDeath(e);
            } else {
                if (e->sslv == 2) {
                    e->endurance = e->endurance_max;
                }
                e->mlv = 1;
                e->slv = 0;
            }
        }
        break;
    }
}
