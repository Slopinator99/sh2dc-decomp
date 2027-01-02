/* CFLAGS: -O2,p */
/* enONICtrlAutomatic: the original name, found by its place between known functions and by its code */
/* ONI per-frame control (calls the enONICtrl* state handler for e->x2; placed by address after enONICtrlMain) */
typedef struct {
    char pad000[0x34];
    float rot;          /* 0x34 */
    char pad038[0x12C];
    float x164;         /* 0x164 */
    char pad168[4];
    float x16C;         /* 0x16C */
} Model;
typedef struct Enemy {
    char pad00[2];
    signed char x2;     /* 0x02 */
    signed char x3;     /* 0x03 */
    signed char x4;     /* 0x04 */
    char pad05[0x1B];
    Model *model;       /* 0x20 */
    char pad24[0x1C];
    float x40[4];       /* 0x40 */
    float x50;          /* 0x50 */
    float x54;          /* 0x54 */
    char pad58[0x70];
    struct Enemy *xC8;  /* 0xC8 */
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
    if (e->x4 == 2 && enGetMode() < 3 && warp_check <= 0.0f) {
        enFlagResetNoDamage(e);
        if (enGetMode() < 2 && e->x2 < 8 && e->xC8->x2 < 8) {
            enONIStartDeath(e);
        }
    }
    t.f[e->x2](e);
    if (enReduceTimer(e) <= 0) {
        if (enGetMode() < 2) {
            e->x50 += 0.5f * (200.0f * shGetDT());
        } else {
            e->x50 += 200.0f * shGetDT();
        }
        if (!(e->x50 <= e->x54)) {
            e->x50 = e->x54;
        }
    }
    if (e->x4 == 2 && enGetMode() < 3) {
        if ((warp_check -= shGetDT()) <= 0.0f) {
            warp_check = 0.0f;
            e->model->x16C = 0.0f;
            e->model->x164 = 0.0f;
        }
    }
    enONIAnimeExec(e);
    if (e->x4 == 2 && enGetMode() >= 2 && enemyIsOnScreen(e) == 0) {
        shSinCosV_Scale(e->x40, e->model->rot, 250.0f * (float)(enGetMode() - 1));
    }
    enMoveExec(e);
    if (e->x4 != 2 && enCheckSleepIn(e) != 0) {
        enSleepIn(e);
    }
}
