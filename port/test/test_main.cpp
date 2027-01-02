/* The tests. `make port-test` builds this twice: with PS2 arithmetic (results must be the same bit by bit)
 * and with ordinary floats (results must be close). */
#include <string>
#include "harness.h"

#include "../src/libvu0.c"
#include "../src/sh_vu0.c"
#include "../src/small_math.c"
#include "../src/fog.c"
#include "../src/fog_draw.c"
#include "../src/viewclip.c"
#include "../src/spack.c"
#include "../src/font.c"
#include "../src/sd3d.c"
#include "../src/cl_calc2.c"
#include "port_vu.h"

static const u32 SEED = 0x002D4898;
static void wr32(u32 a, u32 v) { memcpy(emu_ram + a, &v, 4); }
static u32 rd32(u32 a) { u32 v; memcpy(&v, emu_ram + a, 4); return v; }

static void vectorTests() {
    Opt o, ang, ints, scr, n, clip;
    CHECK(0x002BDB88, sceVu0ApplyMatrix);
    CHECK(0x002BDBB8, sceVu0MulMatrix);
    CHECK(0x002BDC00, sceVu0OuterProduct);
    CHECK(0x002BDC20, sceVu0InnerProduct);
    CHECK(0x002BDC48, sceVu0Normalize);
    CHECK(0x002BDC88, sceVu0TransposeMatrix);
    CHECK(0x002BDCD0, sceVu0InversMatrix);
    CHECK(0x002BDD40, sceVu0DivVector);
    CHECK(0x002BDD60, sceVu0DivVectorXYZ);
    CHECK(0x002BDD80, sceVu0InterVector);
    CHECK(0x002BE6F0, sceVu0InterVectorXYZ);
    CHECK(0x002BDDA8, sceVu0AddVector);
    CHECK(0x002BDDC0, sceVu0SubVector);
    CHECK(0x002BDDD8, sceVu0MulVector);
    CHECK(0x002BDDF0, sceVu0ScaleVector);
    CHECK(0x002BE720, sceVu0ScaleVectorXYZ);
    CHECK(0x002BDE08, sceVu0TransMatrix);
    CHECK(0x002BDE38, sceVu0CopyVector);
    CHECK(0x002BDE48, sceVu0CopyMatrix);
    o.range = 1e6f;
    CHECK(0x002BDE70, sceVu0FTOI4Vector, o);
    o.range = 1e10f;
    CHECK(0x002BDE80, sceVu0FTOI0Vector, o);
    ints.blo = -2147483648ll;
    ints.bhi = 2147483647ll;
    CHECK(0x002BDE90, sceVu0ITOF4Vector, ints);
    CHECK(0x002BDEA0, sceVu0ITOF0Vector, ints);
    CHECK(0x002BDEB0, sceVu0UnitMatrix);
    ang.frange = 3.14159f;
    CHECK(0x002BDFF8, sceVu0RotMatrixX, ang);
    CHECK(0x002BE0A0, sceVu0RotMatrixY, ang);
    CHECK(0x002BDF50, sceVu0RotMatrixZ, ang);
    CHECK(0x002BE198, sceVu0ClampVector);
    o = Opt();
    o.ihi = 1;
    CHECK(0x002BE688, sceVu0RotTransPers, o);
    n.ilo = 0;
    n.prep = [](Ctx &c) { *c.ints[0] = rndInt(1, 20); };
    n.alias = false;
    CHECK(0x002BE630, sceVu0RotTransPersN, n);
    scr.prep = [](Ctx &c) {
        for (int i = 0; i < c.npar; i++) for (int j = 0; j < 4; j++) ((f32 *)c.buf[i])[j] = f32(rnd() % 8 ? rndFloat(2048.0f) + 2048.0f : rnd() % 2 ? rndFloat(5000.0f) : rnd() % 2 ? 0.0f : 4096.0f);
    };
    CHECK(0x002BE738, sceVu0ClipScreen, scr);
    CHECK(0x002BE780, sceVu0ClipScreen3, scr);
    clip = n;
    clip.prep = [](Ctx &c) {
        *c.ints[0] = rndInt(1, 6);
        for (int j = 0; j < 4; j++) { ((f32 *)c.buf[0])[j] = f32(rndFloat(0.5f) - (j == 3 ? 100.0f : 1.0f)); ((f32 *)c.buf[1])[j] = f32(rndFloat(0.5f) + (j == 3 ? 200.0f : 1.0f)); }
    };
    CHECK(0x002BE7E0, sceVu0ClipAll, clip);
}

static void mathsTests() {
    Opt ang, seed, n, mem, alias;
    ang.frange = 30.0f;
    ang.n = 20000;
    CHECK(0x001751B0, shAngleRegulate, ang);
    CHECK(0x00175440, shSinF, ang);
    CHECK(0x001754F0, shCosF, ang);
    CHECK(0x00175220, shAtan2, ang);
    CHECK(0x00175200, shAtanV);
    ang.n = 4000;
    ang.tol = 2e-2; /* the sine is the root of 1 - cos * cos: near 0 the last bits of the cosine count a lot, also in the original */
    CHECK(0x00175580, shSinCosV, ang);
    CHECK(0x001755A0, shSinCosV_Scale, ang);
    CHECK(0x001755D0, shRotVectorY, ang);
    CHECK(0x00175600, shRotMatrixX, ang);
    CHECK(0x00175640, shRotMatrixY, ang);
    CHECK(0x00175680, shRotMatrixZ, ang);
    seed.before = [] { portRandSeed = (s32)(rnd() & 0x7FFFFFFF); wr32(SEED, (u32)portRandSeed); };
    seed.after = [] { return rd32(SEED) == (u32)portRandSeed; };
    CHECK(0x00175770, shRandI, seed);
    CHECK(0x001757A0, shRandF, seed);
    CHECK(0x00175810, shRandV_Scale, seed);
    CHECK(0x001758C0, shSway1f, seed);
    CHECK(0x00175990, shCreateNormal);
    n.prep = [](Ctx &c) { *c.ints[0] = rndInt(0, 30); };
    n.alias = false;
    CHECK(0x001759D0, shSetMiniMaxN, n);
    mem.ihi = 300;
    CHECK(0x00175C40, shFill, mem);
    mem.ihi = 1500;
    CHECK(0x00175B70, shQzero, mem);
    CHECK(0x00175D00, shMulMatrix);
    CHECK(0x00134040, ktVu0ApplyMatrixXYZ1);
    CHECK(0x00134070, ktVu0ApplyMatrixXYZ0);
    Opt w;
    w.ignore = [](int a, int j) { return a == 0 && j == 3; };
    CHECK(0x001340A0, ktVu0FTOI4VectorXYZ, w);
    CHECK(0x001010F0, animeApplyMatrix);
    CHECK(0x00101410, animeNormalizeXYZ);
    CHECK(0x0018E1D0, lensFlareNormalizeXYZ);
    Opt m;
    m.ihi = 1;
    CHECK(0x0018DCF0, lensFlareApplyMatrix, m);
    CHECK(0x00211420, enONIVectorLength);
    CHECK(0x0019C910, vbNormalizeRadianAngle, ang);
    CHECK(0x0019C980, vbTransposeMatrixWithoutTr);
    CHECK(0x0019C9D0, vbApplyMatrixWithoutTr);
#ifdef PORT_EXACT
    CHECK(0x00153F50, insectPackXYZ); /* packed bits: only comparable with exact numbers */
#endif
}

static void collisionTests() {
    Opt o;
    CHECK(0x001340C0, clCalcPlaneEquation);
    CHECK(0x0013B0B0, Line2PlaneBoundaryCheckXZ);
}

static void clipTests() {
    /* the clip flags of the last points are kept between calls, as in the original */
    Opt o, mask, size;
    o.range = 3.0f;
    o.prep = [](Ctx &c) { /* third row of the matrices: a w that is mostly larger than x, y, z */
        for (int i = 0; i < c.npar; i++) ((f32 *)c.buf[i])[15] = ((f32 *)c.buf[i])[19] = f32(rndFloat(10.0f) + 15.0f);
    };
    o.before = [] { ee.vi[18] = portClipFlags; };
    o.after = [] { return ee.vi[18] == portClipFlags; };
    CHECK(0x0017A7F0, sceVu0ViewVolumeClip, o);
    CHECK(0x0017AB70, ClipCheck, o);
    mask = o;
    mask.prep = [](Ctx &c) { *c.ints[0] = rndInt(0, 2); *c.flts[0] = rnd() & 1 ? f32(1.0f) : f32(-1.0f); };
    CHECK(0x0017ABA0, InterpNode, mask);
    o.alias = false;
    Opt w = o;
    w.ignore = [](int a, int j) { return a == 0 && j == 3; }; /* a leftover register value */
    CHECK(0x0025AEA0, HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip, w);
    CHECK(0x0025AF40, HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip, o);
    mask = o;
    mask.prep = [o](Ctx &c) { o.prep(c); *c.ints[0] = rnd() & 1 ? 0x3F : 0x3FFFF; };
    CHECK(0x0025AFE0, HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N, mask);
    mask.prep = [o](Ctx &c) { o.prep(c); *c.ints[0] = rndInt(1, 20); };
    CHECK(0x0025B080, HH_ClassWrapper_Point_Clip_Judge, mask);
    size.alias = false;
    size.ilo = 1;
    size.ihi = 5;
    CHECK(0x0025B750, HH_ClassWrapper_MemoryCopy128Align_DesignateCycle, size);
    Opt col;
    col.range = 300.0f;
    check("SpecularRGBA_Calculator (water_00)", 0x0024DE80, HH_SpecularRGBA_Calculator, col);
    check("SpecularRGBA_Calculator (water_11)", 0x00252430, HH_SpecularRGBA_Calculator, col);
    check("SpecularRGBA_Calculator (water_14)", 0x00253690, HH_SpecularRGBA_Calculator, col);
    check("SpecularRGBA_Calculator (water_13)", 0x00254920, HH_SpecularRGBA_Calculator, col);
    check("SpecularRGBA_Calculator (water_01)", 0x00255BA0, HH_SpecularRGBA_Calculator, col);
}
#include "test_fog.h"
#include "test_spack.h"
#include "test_font.h"
#include "test_sd3d.h"
#include "test_collision.h"
#include "test_vu.h"
#include "test_blocks.h"

int main(int argc, char **argv) {
    FILE *f = fopen(argc > 1 ? argv[1] : "rom/ntsc-u/SLUS_202.28", "rb");
    if (!f) { printf("cannot open the original executable (rom/ntsc-u/SLUS_202.28)\n"); return 2; }
    fseek(f, 0x800, SEEK_SET);
    size_t n = fread(emu_ram + 0x100000, 1, 0x2FF600, f);
    fclose(f);
    if (n != 0x2FF600) { printf("the executable is too short\n"); return 2; }
    vectorTests();
    mathsTests();
    collisionTests();
    clipTests();
    fogTests();
    spackTests();
    fontTests();
    soundTests();
    collisionSubTests();
    helperTests();
    blockTests();
#ifdef PORT_EXACT
    printf("PS2 arithmetic, compared bit by bit: %d functions the same, %d different\n", nPass, nFail);
#else
    printf("ordinary floats: %d functions close (largest accepted error %.1e), %d not\n", nPass, worst, nFail);
#endif
    return nFail != 0;
}
