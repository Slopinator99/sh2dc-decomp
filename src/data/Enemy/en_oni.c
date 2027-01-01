/* Data of src/Enemy/en_oni.c. */
typedef float f32; typedef short s16; typedef signed char s8;

void enDummyCtrl();
void enONICtrlAttack();
void enONICtrlAttack3();
void enONICtrlBerserk();
void enONICtrlConfuse();
void enONICtrlGoPlayable();
void enONICtrlHand();
void enONICtrlSleep();
void enONICtrlSuicide();
void enONICtrlWait();
void enONICtrlWander();
void func_0020FAF0();
void func_0020FE40();
void func_00210900();
void func_00210C20();
void func_00211450();
void func_002123F0();
void func_00212D40();

f32 D_003744D0[14][4] = {
    { 16100.0f, 0.0f, -260300.0f, 0.0f }, { 16000.0f, 0.0f, -258800.0f, 0.0f }, { 16100.0f, 0.0f, -258100.0f, 0.0f },
    { 19200.0f, 0.0f, -258000.0f, 1.5707964f }, { 19900.0f, 0.0f, -257900.0f, 0.0f },
    { 19900.0f, 0.0f, -255700.0f, 0.0f }, { 19200.0f, 0.0f, -255600.0f, -1.5707964f },
    { 16100.0f, 0.0f, -255500.0f, 0.0f }, { 16100.0f, 0.0f, -254500.0f, 0.0f }, { 18300.0f, 0.0f, -254300.0f, 0.0f },
    { 18400.0f, 0.0f, -252400.0f, 0.0f }, { 18500.0f, 0.0f, -251600.0f, 0.0f }, { 19000.0f, 0.0f, -251500.0f, 0.0f },
    { 34000.0f, 0.0f, -251600.0f, 0.0f },
};
s8 D_003745B0[16] = { 1, 3, 6, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
char D_003745C0[12] = { -26, 32, -105, -58, 0, 0, 0, 0, 77, -74, -87, 70 };
f32 D_003745CC[1] = { -0.5235988f };
f32 D_003745D0[4] = { -19622.8f, 0.0f, 22746.35f, 0.7853982f };

typedef struct { f32 v[5]; } T5F;
T5F D_003745E0 = { { 1200.0f, 5000.0f, 9000.0f, 20000.0f, 30000.0f } };
T5F D_00374600 = { { 300.0f, 500.0f, 1300.0f, 1500.0f, 2000.0f } };

typedef struct { s16 v[5]; } T5S;
T5S D_00374618 = { { 60, 180, 300, 3600, 3600 } };

typedef struct { void * f[6]; } TB;
TB D_00374630 = { { (void *)enDummyCtrl, (void *)func_0020FAF0, (void *)enONICtrlSleep, (void *)enONICtrlGoPlayable, (void *)func_0020FE40, (void *)enONICtrlHand } };

typedef struct { void * f[12]; } __attribute__((aligned(16))) CtrlTable;
CtrlTable D_00374650 = { { (void *)enONICtrlWander, (void *)func_00210900, (void *)func_00210C20, (void *)func_00211450, (void *)enONICtrlWait, (void *)enONICtrlBerserk, (void *)enONICtrlAttack, (void *)enONICtrlAttack3, (void *)func_002123F0, (void *)enONICtrlConfuse, (void *)enONICtrlSuicide, (void *)func_00212D40 } };

typedef struct { float f[5]; } F5;
F5 D_00374680 = { { 0.6f, 0.8f, 1.0f, 1.0f, 1.0f } };
F5 D_003746A0 = { { 0.75f, 0.8f, 1.0f, 1.0f, 1.0f } };
F5 D_003746C0 = { { 1000.0f, 1500.0f, 2000.0f, 2500.0f, 3000.0f } };

typedef struct { float f[5]; } T5;
T5 D_003746E0 = { { 0.5f, 0.7f, 1.0f, 1.2f, 1.5f } };

typedef struct { int f[5]; } T5_00374700;
T5_00374700 D_00374700 = { { 180, 90, 60, 40, 30 } };
