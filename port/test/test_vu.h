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
}
