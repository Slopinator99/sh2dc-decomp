/* Data of src/Enemy/en_common.c. */
typedef short s16; typedef signed char s8;

void enBOSInitData();
void enEDBInitData();
void enIKEInitData();
void enMKNInitData();
void enNIKInitData();
void enNSEInitData();
void enONIInitData();
void enPAPInitData();
void enREDInitData();
void enSCUInitData();
void enTY2InitData();
void enTY3InitData();
void enTYUInitData();
void func_00222AC0();
void func_0026F800();

char D_002D2DC0[2] = { 0, 0 };

s16 D_002D2DC2[63] = {
    0, 0, 0, 20, 21, 0, 16192, 15, 16, -26214, 16153, 0, 0, 0, 0, 12, 13, 0, 16192, 12, 13, 0, 16192, 12, 13, 0,
    16192, 0, 0, 0, 0, 20, 24, 0, 16192, 18, 19, 0, 16192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0,
};
char D_002D2E40[16] = { 0, 0, 0, 0, 1, 1, 1, 3, 3, 0, 0, 0, 0, 0, 0, 0 };

char D_002D2E50[64] = {
    0, 0, 0, 0, -51, -52, 76, 63, -51, -52, 76, 63, 0, 0, 0, 64, -51, -52, 76, 63, -51, -52, 76, 63, -51, -52, 76, 63,
    -51, -52, 76, 63, -51, -52, 76, 63, -51, -52, 76, 63, 0, 0, -128, 63, -51, -52, 76, 63, 0, 0, -128, 63, 0, 0, 0,
    64, 0, 0, 0, 64, 0, 0, 0, 0,
};

typedef struct { void (*f[15])(void *); } T;
T D_002D2ED0 = { { (void *)enSCUInitData, (void *)enMKNInitData, (void *)enTYUInitData, (void *)enREDInitData, (void *)enONIInitData, (void *)enNSEInitData, (void *)enIKEInitData, (void *)enPAPInitData, (void *)enEDBInitData, (void *)func_00222AC0, (void *)enBOSInitData, (void *)enNIKInitData, (void *)enTY2InitData, (void *)enTY3InitData, (void *)func_0026F800 } };

typedef struct { s8 v[12]; } Tb;
Tb D_002D2F28 = { { 0, 30, 20, 0, 20, 20, 15, 12, 30, 15, 12, 12 } };
