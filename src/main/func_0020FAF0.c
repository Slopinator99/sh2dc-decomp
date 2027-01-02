/* CFLAGS: -O2,p */
/* enONICtrlAutomatic: the original name, found by its place between known functions and by its code */
/* ONI per-frame control (calls the enONICtrl* state handler for e->mlv; placed by address after enONICtrlMain) */
typedef struct {
    char pad000[0x34];
    float rot;          /* 0x34 */
    char pad038[0x12C];
    float battle_hp;         /* 0x164 */
    char pad168[4];
    float battle_hp_rate;         /* 0x16C */
} Model;
typedef struct Enemy {
    char pad00[2];
    signed char mlv;     /* 0x02 */
    signed char slv;     /* 0x03 */
    signed char sslv;     /* 0x04 */
    char pad05[0x1B];
    Model *model;       /* 0x20 */
    char pad24[0x1C];
    float vec[4];       /* 0x40 */
    float endurance;          /* 0x50 */
    float endurance_max;          /* 0x54 */
    char pad58[0x70];
    struct Enemy *oni_other;  /* 0xC8 */
} Enemy;
typedef void (*CtrlFn)(Enemy *e);
typedef struct {
    CtrlFn f[12];
} __attribute__((aligned(16))) CtrlTable;
void enSetBattleTarget(Enemy *e, int n);
int enGetMode(void);            /* enGetMode */
void enFlagResetNoDamage(Enemy *e);       /* enFlagResetNoDamage */
void enONIStartDeath(Enemy *e);
int enReduceTimer(Enemy *e);        /* enReduceTimer */
float shGetDT(void);          /* shGetDT */
void enONIAnimeExec(Enemy *e);
int enemyIsOnScreen(Enemy *e);
void shSinCosV_Scale(float *v, float a, float s);     /* shSinCosV_Scale */
void enMoveExec(Enemy *e);       /* enMoveExec */
int enCheckSleepIn(Enemy *e);        /* enCheckSleepIn */
void enSleepIn(Enemy *e);       /* enSleepIn */
extern CtrlTable D_00374650;
extern float warp_check;

void enONICtrlAutomatic(Enemy *e) {
    CtrlTable t = D_00374650;

    enSetBattleTarget(e, 0);
    if (e->sslv == 2 && enGetMode() < 3 && warp_check <= 0.0f) {
        enFlagResetNoDamage(e);
        if (enGetMode() < 2 && e->mlv < 8 && e->oni_other->mlv < 8) {
            enONIStartDeath(e);
        }
    }
    t.f[e->mlv](e);
    if (enReduceTimer(e) <= 0) {
        if (enGetMode() < 2) {
            e->endurance += 0.5f * (200.0f * shGetDT());
        } else {
            e->endurance += 200.0f * shGetDT();
        }
        if (!(e->endurance <= e->endurance_max)) {
            e->endurance = e->endurance_max;
        }
    }
    if (e->sslv == 2 && enGetMode() < 3) {
        if ((warp_check -= shGetDT()) <= 0.0f) {
            warp_check = 0.0f;
            e->model->battle_hp_rate = 0.0f;
            e->model->battle_hp = 0.0f;
        }
    }
    enONIAnimeExec(e);
    if (e->sslv == 2 && enGetMode() >= 2 && enemyIsOnScreen(e) == 0) {
        shSinCosV_Scale(e->vec, e->model->rot, 250.0f * (float)(enGetMode() - 1));
    }
    enMoveExec(e);
    if (e->sslv != 2 && enCheckSleepIn(e) != 0) {
        enSleepIn(e);
    }
}
