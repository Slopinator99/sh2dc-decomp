/* CFLAGS: -O2,p */
/* Boat oar sounds (src/Chacter/m3_boat.c, after BoatCheckOarStatus) */
typedef struct {
    char pad00[0x30];
    float rot[4];           /* 0x30 */
} Obj;
void func_00120700(Obj *o);
float func_00175440(float a); /* shSinF */
float func_001754F0(float a); /* shCosF */
void func_0024CE70(float *p, int a);
void func_00198B10(int id, float vol, float *pos, int a); /* SeCallPos */
void func_00198FA0(int id, float vol, float *pos, int a); /* SeCallPosChange */
extern Obj *D_0120D710;
extern short D_0120D72C;
extern int D_0120D588;
extern int D_0120D58C;
extern int D_0120D590;
extern int D_0120D594;
extern float D_0120D4E0[4];
extern float D_0120D4F0[4];

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

void func_002601A0(void) {
    float l[4];
    float r[4];
    float vol;
    int sr;
    int sl;
    register float *d;
    register float *s;

    func_00120700(D_0120D710);
    vol = fabsf((float)D_0120D72C) / 10240.0f;
    sl = sr = -1;
    if (D_0120D588 == 0 && D_0120D58C == 1) {
        sl = 1;
    }
    if (D_0120D588 == 1 && D_0120D58C == 0) {
        sl = 0;
    }
    if (D_0120D590 == 0 && D_0120D594 == 1) {
        sr = 1;
    }
    if (D_0120D590 == 1 && D_0120D594 == 0) {
        sr = 0;
    }
    d = l;
    s = D_0120D4E0;
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
    d = r;
    s = D_0120D4F0;
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
    l[0] = D_0120D4E0[0] + 5000.0f * func_00175440(1.5707964f + D_0120D710->rot[1]);
    l[2] = D_0120D4E0[2] + 5000.0f * func_001754F0(1.5707964f + D_0120D710->rot[1]);
    r[0] = D_0120D4F0[0] + 5000.0f * func_00175440(D_0120D710->rot[1] - 1.5707964f);
    r[2] = D_0120D4F0[2] + 5000.0f * func_001754F0(D_0120D710->rot[1] - 1.5707964f);
    if (sl != -1) {
        func_0024CE70(D_0120D4E0, sl);
        if (sl == 0) {
            func_00198B10(0x3CF1, vol, l, 0);
        }
    }
    if (sr != -1) {
        func_0024CE70(D_0120D4F0, sr);
        if (sr == 0) {
            func_00198B10(0x3CF2, vol, r, 0);
        }
    }
    func_00198FA0(0x3CF1, vol, l, 0);
    func_00198FA0(0x3CF2, vol, r, 0);
}
