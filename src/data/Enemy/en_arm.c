/* Data of src/Enemy/en_arm.c. */

void enARMCtrlDamage();
void enARMCtrlTurn();
void enARMCtrlWander();
void func_00148230();

typedef struct { void (*f[4])(void *); } CtrlTbl;
CtrlTbl D_00376F20 = { { (void *)enARMCtrlWander, (void *)enARMCtrlTurn, (void *)enARMCtrlDamage, (void *)func_00148230 } };

typedef struct { float v[5]; } T5F;
T5F D_00376F30 = { { 0.7f, 0.8f, 1.0f, 1.2f, 1.5f } };
