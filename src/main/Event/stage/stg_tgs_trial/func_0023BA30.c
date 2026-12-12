/* CFLAGS: -O2,p */
/* EvAllTimeFunc (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
typedef struct {
    char pad00[0x20];
    float pos[4];           /* 0x20 */
    char pad30[0x7C];
    float xAC;              /* 0xAC */
} Obj;
int func_001B8E10(void);            /* RoomNameJms */
void func_001E9AE0(void);           /* flyMove */
void func_001E9DC0(float *pos);     /* flyGetPos */
void func_0019A530(int id, float vol, float *pos); /* Se3dControl */
int func_001995F0(int id);          /* Se3dPlayCheck */
void func_00198B10(int id, float vol, float *pos, int status); /* SeCallPos */
float func_00175440(float a);       /* shSinF */
float func_001754F0(float a);       /* shCosF */
float func_001757A0(void);          /* shRandF */
float func_00206960(void);          /* shGetDT */
extern unsigned int D_011377B0;
extern Obj *D_003FF780;
extern float D_011F5308;
extern float D_011F5300;
extern float D_011F52F8;
extern int D_011F5310;
extern float D_010F6E40[4];

void func_0023BA30(void) {
    float v[4];
    float a;
    float k;

    switch (func_001B8E10()) {
    case 0x3A:
        func_001E9AE0();
        func_001E9DC0(v);
        func_0019A530(0, 0.1f, v);
        break;
    case 0x44:
    case 0x45:
        break;
    case 0x3C:
        if (!((D_011377B0 >> 4) & 1)) {
            Obj *p = D_003FF780;
            float *pos = p->pos;
            if (p->pos[0] < -55600.0f && p->xAC < 1.8f) {
                D_011377B0 |= 0x10;
                v[0] = pos[0] - 2000.0f;
                v[1] = 0.0f;
                v[2] = p->pos[2];
                func_00198B10(0, 1.0f, v, 2);
            }
        }
        break;
    case 0x33:
    case 0x2D:
        if (func_001995F0(0) == 0) {
            break;
        }
    case 0x2C:
        {
            int ki = 0x40490FDB;
            asm { mtc1 ki, k }
        }
        a = func_00175440(D_011F5308 / 1.65f) / k;
        a = 2.25f * (0.2f + a * (func_00175440(D_011F5308 / 2.32f) / k));
        D_011F5300 += a * func_00206960();
        v[0] = D_010F6E40[0] + 2000.0f * func_00175440(D_011F5300);
        v[1] = D_010F6E40[1];
        v[2] = D_010F6E40[2] + 2000.0f * -func_001754F0(D_011F5300);
        func_0019A530(0, 1.0f, v);
        D_011F5308 += func_00206960();
        break;
    case 0x42:
        if (D_011F5310 != 0) {
            D_011F52F8 -= func_00206960();
            if (D_011F52F8 < 0.0f) {
                v[0] = 99000.0f + 2000.0f * func_001757A0();
                v[1] = -1.5f;
                v[2] = 17500.0f + 2500.0f * func_001757A0();
                func_00198B10(0, 1.0f, v, 2);
                D_011F52F8 = 1.0f + 3.0f * func_001757A0();
                D_011F5310--;
            }
        }
        break;
    }
}
