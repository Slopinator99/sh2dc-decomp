/* Data of src/Enemy/en_nse.c. */
typedef float f32; typedef short s16;

void enDummyCtrl();
void enNSECtrlAttack();
void enNSECtrlAutomatic();
void enNSECtrlChase();
void enNSECtrlConfuse();
void enNSECtrlDamage();
void enNSECtrlDown();
void enNSECtrlEvent();
void enNSECtrlGoPlayable();
void enNSECtrlHand();
void enNSECtrlPrecaution();
void enNSECtrlSleep();
void enNSECtrlWander();
void enWaitRegenerate();
void func_00148230();

typedef struct { unsigned short h; short pad; } E;
E D_002D3890[28] = {
    { 5501, 0 }, { 5502, 1 }, { 5501, 1 }, { 5503, 0 }, { 5504, 0 }, { 5505, 0 }, { 5506, 0 }, { 5507, 0 },
    { 5508, 0 }, { 5509, 0 }, { 5510, 0 }, { 5511, 0 }, { 5512, 0 }, { 5505, 0 }, { 5513, 0 }, { 5514, 0 },
    { 5515, 0 }, { 5516, 0 }, { 5517, 0 }, { 5518, 0 }, { 5519, 0 }, { 5520, 0 }, { 5522, 0 }, { 5521, 0 },
    { 5524, 1 }, { 5523, 1 }, { 5526, 0 }, { 5525, 0 },
};

typedef struct { s16 v[5]; } T5S;
T5S D_002D3940 = { { 400, 500, 800, 1500, 9999 } };

typedef struct { f32 v[5]; } T5F;
T5F D_002D3950 = { { 10.0f, 190.0f, 285.0f, 380.0f, 450.0f } };

typedef struct { void * f[7]; } TB;
TB D_002D3970 = { { (void *)enDummyCtrl, (void *)enNSECtrlAutomatic, (void *)enNSECtrlSleep, (void *)enNSECtrlGoPlayable, (void *)enNSECtrlEvent, (void *)enNSECtrlHand, (void *)enWaitRegenerate } };

typedef struct { void * f[8]; } TB_002D3990;
TB_002D3990 D_002D3990 = { { (void *)enNSECtrlWander, (void *)enNSECtrlPrecaution, (void *)enNSECtrlChase, (void *)enNSECtrlAttack, (void *)enNSECtrlDamage, (void *)enNSECtrlConfuse, (void *)enNSECtrlDown, (void *)func_00148230 } };

typedef struct { s16 v[5]; } S16x5;
S16x5 D_002D39B0 = { { 0, 10, 30, 60, 100 } };

typedef struct { f32 a[5]; } T5;
T5 D_002D39C0 = { { 0.7f, 0.8f, 1.0f, 1.2f, 1.5f } };

typedef struct { float f[5]; } F5;
F5 D_002D39E0 = { { 0.1f, 0.5f, 0.7f, 0.9f, 1.0f } };
f32 D_002D3A00[8] = { 0.5f, 0.8f, 1.0f, 1.1f, 1.2f, 0.0f, 0.0f, 0.0f };
F5 D_002D3A20 = { { 0.5f, 0.8f, 1.0f, 1.2f, 1.5f } };

typedef struct { short s[5]; } H5;
H5 D_002D3A38 = { { 600, 480, 360, 300, 240 } };
