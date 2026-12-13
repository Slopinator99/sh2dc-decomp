/* CFLAGS: -O2,p */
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
void func_00144D60(Enemy *e, int n);
int func_00144AD0(void);            /* enGetMode */
void func_00145FD0(Enemy *e);       /* enFlagResetNoDamage */
void func_00212D50(Enemy *e);
int func_00146C30(Enemy *e);        /* enReduceTimer */
float func_00206960(void);          /* shGetDT */
void func_00213AF0(Enemy *e);
int func_00146750(Enemy *e);
void func_001755A0(float *v, float a, float s);     /* shSinCosV_Scale */
void func_00147290(Enemy *e);       /* enMoveExec */
int func_001457B0(Enemy *e);        /* enCheckSleepIn */
void func_00145960(Enemy *e);       /* enSleepIn */
extern CtrlTable D_00374650;
extern float D_011C1D98;

void func_0020FAF0(Enemy *e) {
    CtrlTable t = D_00374650;

    func_00144D60(e, 0);
    if (e->x4 == 2 && func_00144AD0() < 3 && D_011C1D98 <= 0.0f) {
        func_00145FD0(e);
        if (func_00144AD0() < 2 && e->x2 < 8 && e->xC8->x2 < 8) {
            func_00212D50(e);
        }
    }
    t.f[e->x2](e);
    if (func_00146C30(e) <= 0) {
        if (func_00144AD0() < 2) {
            e->x50 += 0.5f * (200.0f * func_00206960());
        } else {
            e->x50 += 200.0f * func_00206960();
        }
        if (!(e->x50 <= e->x54)) {
            e->x50 = e->x54;
        }
    }
    if (e->x4 == 2 && func_00144AD0() < 3) {
        if ((D_011C1D98 -= func_00206960()) <= 0.0f) {
            D_011C1D98 = 0.0f;
            e->model->x16C = 0.0f;
            e->model->x164 = 0.0f;
        }
    }
    func_00213AF0(e);
    if (e->x4 == 2 && func_00144AD0() >= 2 && func_00146750(e) == 0) {
        func_001755A0(e->x40, e->model->rot, 250.0f * (float)(func_00144AD0() - 1));
    }
    func_00147290(e);
    if (e->x4 != 2 && func_001457B0(e) != 0) {
        func_00145960(e);
    }
}
