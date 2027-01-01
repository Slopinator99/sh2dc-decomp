/* Data of src/Enemy/en_red.c. */
typedef float f32;

void enDummyCtrl();
void enREDCtrlAttack();
void enREDCtrlAutomatic();
void enREDCtrlBattleEnd();
void enREDCtrlBerserk();
void enREDCtrlChase();
void enREDCtrlConfuse();
void enREDCtrlEvent();
void enREDCtrlGoPlayable();
void enREDCtrlHand();
void enREDCtrlOnlyWalk();
void enREDCtrlSeize();
void enREDCtrlSleep();
void enREDCtrlStair();
void enREDCtrlWander();

typedef struct { unsigned short a; unsigned short b; } E;
E D_002D3C40[12] = {
    { 5301, 0 }, { 5302, 1 }, { 5310, 1 }, { 5303, 0 }, { 5304, 0 }, { 5305, 0 }, { 5306, 0 }, { 5307, 0 },
    { 5308, 0 }, { 5309, 0 }, { 5311, 1 }, { 0, 0 },
};
f32 D_002D3C70[4] = { 100000.0f, -1700.0f, -101000.0f, 1.0f };
f32 D_002D3C80[4] = { 98850.0f, -1700.0f, -99400.0f, 1.0f };
f32 D_002D3C90[4] = { 99200.0f, -1700.0f, -99000.0f, 1.0f };

f32 D_002D3CA0[6][4] = {
    { 98850.0f, -1700.0f, -99400.0f, 1.0f }, { 98800.0f, -1700.0f, -99000.0f, 1.0f },
    { 101136.0f, -850.0f, -98992.0f, 1.0f }, { 101136.0f, -850.0f, -99820.0f, 1.0f },
    { 98800.0f, 0.0f, -99800.0f, 1.0f }, { 98800.0f, 0.0f, -98620.0f, 1.0f },
};
f32 D_002D3D00[4] = { 17800.0f, 0.0f, -23200.0f, 0.0f };

typedef struct { void * f[6]; } TB;
TB D_002D3D60 = { { (void *)enDummyCtrl, (void *)enREDCtrlAutomatic, (void *)enREDCtrlSleep, (void *)enREDCtrlGoPlayable, (void *)enREDCtrlEvent, (void *)enREDCtrlHand } };

typedef struct { void * f[9]; } TB_002D3D80;
TB_002D3D80 D_002D3D80 = { { (void *)enREDCtrlWander, (void *)enREDCtrlChase, (void *)enREDCtrlBerserk, (void *)enREDCtrlStair, (void *)enREDCtrlAttack, (void *)enREDCtrlSeize, (void *)enREDCtrlConfuse, (void *)enREDCtrlBattleEnd, (void *)enREDCtrlOnlyWalk } };

typedef struct { float f[5]; } F5;
F5 D_002D3DB0 = { { 0.5f, 0.6f, 0.8f, 1.0f, 1.2f } };
F5 D_002D3DD0 = { { 0.5f, 0.8f, 1.0f, 1.2f, 1.5f } };
F5 D_002D3DF0 = { { 1000.0f, 1500.0f, 2000.0f, 2500.0f, 4000.0f } };
F5 D_002D3E10 = { { 0.5f, 0.7f, 1.0f, 1.5f, 2.0f } };

typedef struct { int i[5]; } I5;
I5 D_002D3E30 = { { 180, 90, 60, 30, 1 } };
