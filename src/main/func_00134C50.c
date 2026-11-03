/* clFrameInitCollisionData (src/Collision/cl_main.c, beta debug symbols, exact) */
extern int D_004CA0C8;
extern int D_004CA0C0[];
extern int D_004C4900;
extern int D_004C5AB8;
extern int D_004C59B0[][33];
extern int D_004C59A8;
extern int D_004C5920[][17];

void clFrameInitCollisionData(void) {
    int a;

    a = D_004CA0C8 ? 0 : 1;
    D_004CA0C8 = a;
    D_004CA0C0[a] = 0;
    D_004C4900 = 0;
    a = D_004C5AB8 ? 0 : 1;
    D_004C5AB8 = a;
    D_004C59B0[a][0] = 0;
    a = D_004C59A8 ? 0 : 1;
    D_004C59A8 = a;
    D_004C5920[a][0] = 0;
}
