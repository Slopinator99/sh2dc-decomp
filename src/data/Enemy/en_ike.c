/* Data of src/Enemy/en_ike.c. */
typedef float f32; typedef signed char s8;

void enDummyCtrl();
void enIKECtrlAppearance();
void enIKECtrlAttack();
void enIKECtrlAttack2();
void enIKECtrlAutomatic();
void enIKECtrlChase();
void enIKECtrlDamage();
void enIKECtrlDead();
void enIKECtrlGoPlayable();
void enIKECtrlHand();
void enIKECtrlKick();
void enIKECtrlMove();
void enIKECtrlSwing();
void enIKECtrlTakePlayer();
void enIKECtrlWait();

f32 D_002D3560[3] = { -141100.0f, -3000.0f, -20400.0f };

f32 D_002D356C[25] = {
    1.5707964f, -141100.0f, -3000.0f, -19800.0f, 1.5707964f, -140200.0f, -3000.0f, -18500.0f, 3.1415927f, -139600.0f,
    -3000.0f, -18500.0f, 3.1415927f, -138900.0f, -3000.0f, -19600.0f, -1.5707964f, -138900.0f, -3000.0f, -20400.0f,
    -1.5707964f, -140000.0f, -3000.0f, -21500.0f, 0.0f,
};

typedef struct { f32 v[5]; } F5;
F5 D_002D35D0 = { { 500.0f, 2000.0f, 3000.0f, 5000.0f, 8000.0f } };

typedef struct { void * f[6]; } TB;
TB D_002D35F0 = { { (void *)enDummyCtrl, (void *)enIKECtrlAutomatic, (void *)enDummyCtrl, (void *)enIKECtrlGoPlayable, (void *)enDummyCtrl, (void *)enIKECtrlHand } };

typedef struct { void (*f[11])(s8 *); } Tbl;
Tbl D_002D3610 = { { (void *)enIKECtrlWait, (void *)enIKECtrlAppearance, (void *)enIKECtrlMove, (void *)enIKECtrlChase, (void *)enIKECtrlKick, (void *)enIKECtrlSwing, (void *)enIKECtrlAttack, (void *)enIKECtrlAttack2, (void *)enIKECtrlTakePlayer, (void *)enIKECtrlDamage, (void *)enIKECtrlDead } };
