/* the shared vector helpers: tested against the originals, built from include/sh_vu_inline.h with the original compiler (vu_wrappers.c) */
#include <map>
static std::map<std::string, u32> vuAddr;
static bool loadHelpers() {
    FILE *f = fopen("build/port/vu_wrappers.bin", "rb"), *g = fopen("build/port/vu_wrappers.sym", "r");
    unsigned a;
    char type, name[64];
    if (!f || !g) { printf("FAIL build/port/vu_wrappers.bin is missing\n"); return false; }
    if (!fread(emu_ram + 0x01C00000, 1, 0x10000, f)) return false;
    while (fscanf(g, "%x %c %63s", &a, &type, name) == 3) vuAddr[name] = a;
    fclose(f);
    fclose(g);
    return true;
}
#define HELPER(fn, ...) check(#fn, vuAddr["t_" #fn], fn, ##__VA_ARGS__)
static s32 tCell(f32 *p, f32 *centre, f32 *k) { return fogCell(p, centre, (FogConst *)k); }
static void helperTests() {
    Opt ints, num, screen, col300;
    if (!loadHelpers()) { nFail++; return; }
    ints.ilo = -100000; ints.ihi = 100000;
    num.frange = 1000.0f;
    screen.range = 3000.0f;
    screen.tol = 1e-4; /* cut to 1/16: no helper may be off by a step */
    HELPER(mmiMaxW, ints);
    HELPER(vuItof4, ints);
    HELPER(vuFtoi4, num);
    HELPER(fpToInt, num);
    HELPER(fpSqrt, num);
    HELPER(fpAbs, num);
    HELPER(fpMax, num);
    HELPER(fpMin, num);
    HELPER(vuSnap16, screen);
    col300.range = 300.0f;
    HELPER(vuSpecularAdd, col300);
#ifdef PORT_EXACT
    HELPER(vuPack2, num); /* the bits themselves */
#endif
    HELPER(vuCopy);
    HELPER(vuCopyTo);
    HELPER(vuCopyPoint);
    HELPER(vuCopyXYZ);
    HELPER(vuCopyXYZN);
    HELPER(vuCopyMatrix);
    HELPER(vuCopyMatrixN);
    HELPER(vuCopyMatrixTo);
    HELPER(vuZero);
    HELPER(vuUnitW);
    HELPER(vuUnitMatrix);
    HELPER(vuAdd);
    HELPER(vuAddXYZ);
    HELPER(vuSub);
    HELPER(vuSubXYZ);
    HELPER(vuOuterProduct);
    HELPER(vuNormalize);
    HELPER(vuDistSq);
    HELPER(vuDistSqXZ);
    HELPER(vuApplyMatrix);
    HELPER(vuTransMatrix);
    HELPER(vuDivXYZ);
    HELPER(vuScale);
    HELPER(vuScaleXYZ);
    HELPER(vuInnerProduct);
    HELPER(vuInnerProductN);
    HELPER(vuProject);
    HELPER(vuDistXZ);
    HELPER(vuDist);
    HELPER(vuLengthXZ);
    HELPER(vuLength);
    /* the helpers of single files */
    HELPER(vuMix); HELPER(vuScaleAdd); HELPER(vuSquare); HELPER(vuSquareXYZ); HELPER(vuApplyMatrixPoint); HELPER(vuRotate);
    HELPER(vuTranspose); HELPER(vuInvertRigid); HELPER(vuItof12Vector, ints); HELPER(vuItof15Vector, ints);
    HELPER(vuSpecularAddW, col300);
    HELPER(vuPackXYZ, ints);
    HELPER(fpClamp, num); HELPER(intClamp, ints); HELPER(fpFloor, num);
    num.frange = 1e-4f;
    HELPER(fpFlush, num);
    HELPER(fpCross2);
    num.prep = [](Ctx &c) { *c.flts[0] = f32((float)rndInt(-3, 3)); };
    HELPER(fpFloor, num);
#ifdef PORT_EXACT
    HELPER(vuProjectPack);
#endif
    Opt cell;
    cell.alias = false;
    cell.prep = [](Ctx &c) { for (int i = 0; i < 3; i++) ((f32 *)c.buf[0])[i] = ((f32 *)c.buf[1])[i] + f32(rndFloat(3000.0f)); ((f32 *)c.buf[2])[19] = 0.001f; };
    check("fogCell", vuAddr["t_fogCell"], tCell, cell);
}
