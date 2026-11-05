/* vcInitVCSystem (src/view/vc_main.c, beta debug symbols, gap) */
typedef struct B {
    float f[84];
} B;

extern int D_010F6DD0;
extern int D_010F6E10;
extern void *D_010F6DD4;
extern char D_002E2BD0[];
extern B D_002E2BE0;
extern B D_01101800;
extern float vcNullRoadArrayList;
extern float D_010F6EA0;
extern int D_010F6DC0;
extern int D_010F6DB0;
extern int D_010F6DB4;
extern int D_010F6DB8;
extern int D_010F6DBC;
extern int D_010F6DA0;
extern int D_010F6DA4;
extern int D_010F6DA8;
extern int D_010F6DAC;

void vcInitVCSystem(void *a0) {
    D_010F6DD0 = 0;
    D_010F6E10 = 0;
    if (a0 == 0) {
        D_010F6DD4 = D_002E2BD0;
    } else {
        D_010F6DD4 = a0;
    }
    D_01101800 = D_002E2BE0;
    vcNullRoadArrayList = -1.0f;
    D_010F6EA0 = 50000.0f;
    D_010F6DC0 = 0;
    D_010F6DB0 = 0;
    D_010F6DB4 = 0;
    D_010F6DB8 = 0;
    D_010F6DBC = 0;
    D_010F6DA0 = 0;
    D_010F6DA4 = 0;
    D_010F6DA8 = 0;
    D_010F6DAC = 0;
}
