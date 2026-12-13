/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* enARMGetMoveSpeed (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct { float v[5]; } T5F;
typedef struct {
    char pad000[0x16C];
    float x16C;        /* 0x16C */
} Model;
typedef struct Arm {
    char pad0[0xC];
    short speed;       /* 0x0C */
    char padE[0x12];
    Model *model;      /* 0x20 */
    char pad24[0x78];
    float x9C;         /* 0x9C */
} Arm;
int func_00144AD0();    /* enGetMode */
extern T5F D_00376F30;

float func_00223EB0(Arm *e) {
    T5F t = D_00376F30;
    float s;
    float k;

    s = t.v[func_00144AD0()];
    s *= 0.6f + e->model->x16C / 250.0f;
    if (!(e->x9C <= 5000.0f)) {
        s *= 4.0f;
    }
    e->speed = (int)(4096.0f * s);
    return s;
}
