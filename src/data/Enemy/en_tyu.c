/* Data of src/Enemy/en_tyu.c. */
typedef float f32; typedef signed char s8;

void enDummyCtrl();
void enTYUCtrlAttack();
void enTYUCtrlAutomatic();
void enTYUCtrlChase();
void enTYUCtrlDead();
void enTYUCtrlDown();
void enTYUCtrlEscape();
void enTYUCtrlEvent();
void enTYUCtrlGathering();
void enTYUCtrlGoPlayable();
void enTYUCtrlHand();
void enTYUCtrlOnCeiling();
void enTYUCtrlOnWall();
void enTYUCtrlSleep();
void enTYUCtrlStraight();
void enWaitRegenerate();
void func_0016E330();

typedef struct { f32 v[5]; } F5;
F5 D_002D4550 = { { 1.0f, 250.0f, 400.0f, 600.0f, 1000.0f } };
F5 D_002D4570 = { { 1.0f, 100.0f, 150.0f, 240.0f, 300.0f } };

typedef struct { void (*f[7])(s8 *); } Tbl;
Tbl D_002D4590 = { { (void *)enDummyCtrl, (void *)enTYUCtrlAutomatic, (void *)enTYUCtrlSleep, (void *)enTYUCtrlGoPlayable, (void *)enTYUCtrlEvent, (void *)enTYUCtrlHand, (void *)enWaitRegenerate } };

typedef struct { void (*f[10])(s8 *); } Tbl_002D45B0;
Tbl_002D45B0 D_002D45B0 = { { (void *)enTYUCtrlStraight, (void *)enTYUCtrlChase, (void *)enTYUCtrlGathering, (void *)enTYUCtrlEscape, (void *)enTYUCtrlOnWall, (void *)enTYUCtrlOnCeiling, (void *)enTYUCtrlAttack, (void *)enTYUCtrlDown, (void *)enTYUCtrlDead, (void *)func_0016E330 } };

typedef struct { f32 v[5]; } T5;
T5 D_002D45E0 = { { 0.0f, 500.0f, 600.0f, 750.0f, 1000.0f } };

typedef struct { float f[5]; } F5_002D4600;
F5_002D4600 D_002D4600 = { { 0.8f, 0.9f, 1.0f, 1.1f, 1.2f } };

typedef struct { short s[5]; } H5;
H5 D_002D4618 = { { 60, 40, 30, 20, 10 } };
H5 D_002D4628 = { { 60, 40, 30, 20, 10 } };
H5 D_002D4638 = { { 600, 500, 400, 300, 240 } };
