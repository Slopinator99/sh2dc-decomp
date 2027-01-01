/* Data of src/Enemy/en_pap.c. */
typedef float f32; typedef short s16; typedef signed char s8;

void enDummyCtrl();
void enPAPCtrlAttack();
void enPAPCtrlAutomatic();
void enPAPCtrlChase();
void enPAPCtrlConfuse();
void enPAPCtrlDamage();
void enPAPCtrlDown();
void enPAPCtrlLastMove();
void enPAPCtrlRush();
void func_00148230();
void func_0015EDD0();
void func_0015EE50();
void func_0015EE70();
void func_0015EE80();
void func_0015F320();

typedef struct { unsigned short Anime; unsigned char Loop; } EnANIME_DATA;
EnANIME_DATA D_002D3A50[33] = {
    { 5701, 0 }, { 5702, 1 }, { 5701, 1 }, { 5704, 1 }, { 5727, 1 }, { 5706, 0 }, { 5707, 0 }, { 5708, 0 },
    { 5709, 0 }, { 5710, 0 }, { 5711, 0 }, { 5712, 0 }, { 5713, 0 }, { 5709, 0 }, { 5714, 0 }, { 5715, 0 },
    { 5716, 0 }, { 5717, 0 }, { 5718, 0 }, { 5719, 0 }, { 5720, 0 }, { 5721, 0 }, { 5701, 0 }, { 5722, 0 },
    { 5701, 1 }, { 5723, 1 }, { 5725, 0 }, { 5725, 0 }, { 5703, 0 }, { 5705, 0 }, { 5724, 0 }, { 5726, 0 },
    { 5728, 0 },
};

typedef struct { void * f[6]; } TB;
TB D_002D3B60 = { { (void *)enDummyCtrl, (void *)enPAPCtrlAutomatic, (void *)func_0015EDD0, (void *)func_0015EE50, (void *)enDummyCtrl, (void *)func_0015EE70 } };

typedef struct { void (*f[10])(s8 *); } Tbl;
Tbl D_002D3B80 = { { (void *)func_0015EE80, (void *)func_0015F320, (void *)enPAPCtrlChase, (void *)enPAPCtrlRush, (void *)enPAPCtrlAttack, (void *)enPAPCtrlDamage, (void *)enPAPCtrlConfuse, (void *)enPAPCtrlDown, (void *)enPAPCtrlLastMove, (void *)func_00148230 } };

typedef struct { s16 v[5]; } S16x5;
S16x5 D_002D3BA8 = { { 0, 10, 30, 60, 100 } };
f32 D_002D3BC0[8] = { 0.7f, 0.8f, 1.0f, 1.2f, 1.5f, 0.0f, 0.0f, 0.0f };

typedef struct { float f[5]; } F5;
F5 D_002D3BE0 = { { 0.5f, 0.8f, 1.0f, 2.0f, 2.0f } };
f32 D_002D3C00[6] = { 1.0f, 1.0f, 1.0f, 1.5f, 2.0f, 0.0f };

typedef struct { s16 v[5]; } S5;
S5 D_002D3C18 = { { 900, 480, 360, 300, 240 } };
S5 D_002D3C28 = { { 180, 180, 120, 60, 60 } };
