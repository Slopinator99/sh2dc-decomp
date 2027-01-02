/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
void sceVu0UnitMatrix(f32 (*)[4]); void sceVu0MulMatrix(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void SetVu0ViewScreenClipMatrix(f32 (*vs)[4], f32 (*vc)[4], f32 (*cs)[4], f32 *vol, f32 scrz, f32 ax, f32 ay, f32 cx, f32 cy, f32 zmin, f32 zmax, f32 nearz, f32 farz) {
    f32 mt[4][4];
    f32 gsx;
    f32 gsy;
    f32 az;
    f32 cz;
    gsx = nearz * vol[0] / scrz;
    gsy = nearz * vol[1] / scrz;
    az = (-zmax * nearz + zmin * farz) / (-nearz + farz);
    cz = farz * nearz * (-zmin + zmax) / (-nearz + farz);
    sceVu0UnitMatrix(vs);
    vs[0][0] = scrz;
    vs[1][1] = scrz;
    vs[2][2] = 0.0f;
    vs[3][3] = 0.0f;
    vs[3][2] = 1.0f;
    vs[2][3] = 1.0f;
    sceVu0UnitMatrix(mt);
    mt[0][0] = ax;
    mt[1][1] = ay;
    mt[2][2] = cz;
    mt[3][0] = cx;
    mt[3][1] = cy;
    mt[3][2] = az;
    sceVu0MulMatrix(vs, mt, vs);
    sceVu0UnitMatrix(vc);
    vc[0][0] = 2.0f * nearz / (gsx + gsx);
    vc[1][1] = 2.0f * nearz / (gsy + gsy);
    vc[2][2] = (farz + nearz) / (farz - nearz);
    vc[3][2] = -2.0f * (farz * nearz) / (farz - nearz);
    vc[2][3] = 1.0f;
    vc[3][3] = 0.0f;
    sceVu0UnitMatrix(cs);
    cs[0][0] = gsx * (scrz * ax) / nearz;
    cs[1][1] = gsy * (scrz * ay) / nearz;
    cs[2][2] = (-zmax + zmin) / 2.0f;
    cs[3][2] = (zmax + zmin) / 2.0f;
    cs[3][0] = cx;
    cs[3][1] = cy;
    cs[3][3] = 1.0f;
}
