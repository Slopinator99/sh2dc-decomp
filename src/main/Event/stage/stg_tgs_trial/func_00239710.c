/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* EvProgBoxWithKeyLayer (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
typedef struct {
    unsigned char x0;
    unsigned char z0;
    unsigned char x1;
    unsigned char z1;
} KeyArea;
typedef struct {
    short x;
    short pad2;
    short z;
    short pad6;
} KeyPos;
void func_00175B70(void *p, int n);
void func_001B8070(void *p);
void func_001B8BE0(int a, int b, int c, int d);
extern int D_011444C0;
extern KeyArea D_0037E6E0[];
extern KeyPos D_0037E710[][4];
extern signed char D_01137C3C[];
extern float D_011F52F0;

int func_00239710(void) {
    volatile struct {
        int a;
        int b;
        int c;
        short x0C;
        short x0E;
        short x10;
        short x12;
        char pad14[8];
        int w1C;
        int w20;
        int w24;
        int w28;
        char pad2C[3];
        unsigned char x2F;
        char x30;
        char x31;
        char x32;
        char x33;
        unsigned char x34;
        char pad35[0xB];
        short h40;
        short h42;
    } m;
    int i;
    int idx;
    int j;
    int mode;

    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70((void *)&m, 0x44);
    m.a = D_011444C0;
    i = -1;
    m.b = i;
    m.c = i;
    m.h42 |= 1;
    if (D_0037E6E0 != 0) {
        for (; i < 4; i++) {
            if (i == -1) {
                idx = 0;
                j = 0;
                mode = 3;
            } else {
                idx = D_01137C3C[i] + 1;
                j = i;
                mode = 4;
            }
            m.x0C = D_0037E710[idx][j].x;
            m.x0E = D_0037E710[idx][j].z;
            m.x10 = D_0037E710[idx][j].x + (D_0037E6E0[idx].x1 - D_0037E6E0[idx].x0) * 16;
            m.x12 = D_0037E710[idx][j].z + (D_0037E6E0[idx].z1 - D_0037E6E0[idx].z0) * 16;
            m.h42 |= 2;
            m.w1C = D_0037E6E0[idx].x0 * 16;
            m.w20 = D_0037E6E0[idx].z0 * 16;
            m.w24 = (D_0037E6E0[idx].x1 - 1) * 16;
            m.w28 = (D_0037E6E0[idx].z1 - 1) * 16;
            m.h42 |= 4;
            m.h40 = mode;
            m.x2F = (int)(128.0f * D_011F52F0);
            m.x30 = 0;
            m.x31 = 1;
            m.x32 = 0;
            m.x33 = 1;
            m.x34 = 0x80;
            m.h42 |= 0x20;
            func_001B8070((void *)&m);
        }
        asm { nop }
    }
    return 1;
}
