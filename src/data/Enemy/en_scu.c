/* Data of src/Enemy/en_scu.c. */
typedef float f32; typedef short s16; typedef signed char s8;

void enDummyCtrl();
void enSCUCtrlAmbush();
void enSCUCtrlAttack();
void enSCUCtrlBackward();
void enSCUCtrlChase();
void enSCUCtrlConfuse();
void enSCUCtrlCrawl();
void enSCUCtrlDamage();
void enSCUCtrlEvent();
void enSCUCtrlHand();
void enSCUCtrlPrecaution();
void enSCUCtrlWaitCar();
void enSCUCtrlWander();
void enWaitRegenerate();
void func_00148230();
void func_00165920();
void func_00165A90();
void func_00165B40();
void func_001686F0();

char D_002D3E50[144] = {
    -118, 19, 0, 0, -118, 19, 1, 0, -119, 19, 1, 0, -115, 19, 0, 0, -114, 19, 0, 0, -113, 19, 0, 0, -112, 19, 0, 0,
    -111, 19, 0, 0, -110, 19, 0, 0, -109, 19, 0, 0, -108, 19, 0, 0, -107, 19, 0, 0, -106, 19, 0, 0, -113, 19, 0, 0,
    -105, 19, 0, 0, -104, 19, 0, 0, -103, 19, 0, 0, -102, 19, 0, 0, -101, 19, 0, 0, -100, 19, 0, 0, -99, 19, 0, 0,
    -98, 19, 0, 0, -96, 19, 0, 0, -97, 19, 0, 0, -92, 19, 1, 0, -93, 19, 1, 0, -87, 19, 0, 0, -88, 19, 0, 0, -117, 19,
    1, 0, -116, 19, 0, 0, -89, 19, 0, 0, -85, 19, 1, 0, -86, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

typedef struct { void (*f[7])(s8 *); } Tbl;
Tbl D_002D43A0 = { { (void *)enDummyCtrl, (void *)func_00165920, (void *)func_00165A90, (void *)func_00165B40, (void *)enSCUCtrlEvent, (void *)enSCUCtrlHand, (void *)enWaitRegenerate } };

typedef struct { void * f[12]; } TB;
TB D_002D43C0 = { { (void *)enSCUCtrlWander, (void *)enSCUCtrlPrecaution, (void *)enSCUCtrlChase, (void *)enSCUCtrlBackward, (void *)enSCUCtrlAmbush, (void *)enSCUCtrlWaitCar, (void *)enSCUCtrlCrawl, (void *)enSCUCtrlAttack, (void *)enSCUCtrlDamage, (void *)enSCUCtrlConfuse, (void *)func_001686F0, (void *)func_00148230 } };

typedef struct { s16 v[5]; } S16x5;
S16x5 D_002D43F0 = { { 0, 10, 30, 60, 100 } };

typedef struct { f32 a[5]; } T5;
T5 D_002D4400 = { { 0.7f, 0.8f, 1.0f, 1.2f, 1.5f } };
f32 D_002D4420[8] = { 1.5f, 1.7f, 2.0f, 2.0f, 2.0f, 0.0f, 0.0f, 0.0f };

typedef struct { float f[5]; } F5;
F5 D_002D4440 = { { 750.0f, 900.0f, 1200.0f, 1500.0f, 1500.0f } };
f32 D_002D4460[8] = { 0.5f, 0.5f, 0.7f, 0.8f, 1.0f, 0.0f, 0.0f, 0.0f };
F5 D_002D4480 = { { 0.0f, 0.0f, 0.2f, 0.5f, 0.99f } };
f32 D_002D44A0[8] = { 0.5f, 0.5f, 0.6f, 0.8f, 1.0f, 0.0f, 0.0f, 0.0f };
F5 D_002D44C0 = { { 0.5f, 0.7f, 1.0f, 1.2f, 1.5f } };
f32 D_002D44E0[8] = { 0.0f, 0.1f, 0.3f, 0.7f, 1.0f, 0.0f, 0.0f, 0.0f };
f32 D_002D4500[5] = { 0.0f, 0.0f, 0.1f, 0.5f, 1.0f };

typedef struct { short s[5]; } H5;
H5 D_002D4518 = { { 900, 400, 300, 240, 180 } };
F5 D_002D4530 = { { 0.8f, 0.8f, 0.8f, 0.8f, 0.8f } };
