/* Data of src/Enemy/en_insect.c. */
typedef float f32;

void enINSCtrlApproach();
void enINSCtrlAttack();
void enINSCtrlChase();
void enINSCtrlEscape();
void enINSCtrlStay();

f32 D_003A25B0[3][4] = {
    { 58600.0f, -16500.0f, 63600.0f, 0.0f }, { 61400.0f, -16500.0f, 63600.0f, 0.0f },
    { 58600.0f, -16500.0f, 56400.0f, 0.0f },
};

typedef struct { void (*f[5])(void *); } CtrlTbl;
CtrlTbl D_003A25E0 = { { (void *)enINSCtrlApproach, (void *)enINSCtrlAttack, (void *)enINSCtrlEscape, (void *)enINSCtrlChase, (void *)enINSCtrlStay } };
