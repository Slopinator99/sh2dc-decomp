/* Data of src/Enemy/en_bos.c. */
typedef float f32; typedef signed char s8;

void enBOSCtrlApproach();
void enBOSCtrlAttack();
void enBOSCtrlAttack2();
void enBOSCtrlAutomatic();
void enBOSCtrlDead();
void enBOSCtrlDistance();
void enBOSCtrlGenerate();
void enBOSCtrlGoPlayable();
void enBOSCtrlHand();
void enDummyCtrl();

typedef struct { void * f[6]; } TB;
TB D_002D2D10 = { { (void *)enDummyCtrl, (void *)enBOSCtrlAutomatic, (void *)enDummyCtrl, (void *)enBOSCtrlGoPlayable, (void *)enDummyCtrl, (void *)enBOSCtrlHand } };

typedef struct { void (*f[6])(s8 *); } Tbl;
Tbl D_002D2D30 = { { (void *)enBOSCtrlApproach, (void *)enBOSCtrlDistance, (void *)enBOSCtrlGenerate, (void *)enBOSCtrlAttack, (void *)enBOSCtrlAttack2, (void *)enBOSCtrlDead } };
f32 D_002D2D50[3] = { 58800.0f, -16000.0f, 58700.0f };
f32 D_002D2D5C = 1000.0f;
f32 D_002D2D60[3] = { 60900.0f, -16000.0f, 55600.0f };
f32 D_002D2D6C = 1000.0f;
