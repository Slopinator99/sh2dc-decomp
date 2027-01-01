/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
typedef struct { s32 x0, x4; s8 p[0xC88]; } Lt; extern Lt D_00E82D80[];
extern V D_003A7F10, D_003A7F20, D_003A7F30, D_003A7F40, D_003A7F50, D_003A7F60; extern s16 D_003A7EA2, D_003A7EAE, D_003A7EA8, D_003A7EB2, D_003A7EBA, D_003A7EB4; extern volatile s16 D_003A7EAA, D_003A7EB0; extern f32 D_003A7EE0, D_003A7EDC, D_003A7F70; extern u32 D_011377FC;
s32 sh2gfw_Check_ParallelDemoLight(s32); void func_002BDE38(V *, V *); void sh2gde_Get_EyeDir(V *); f32 func_00285050(V *, V *); void func_00285030(V *, V *, V *); void func_00285000(V *, V *); void func_00284FE0(V *, V *, f32); void func_00284FC0(V *, V *, V *); s32 sh2gfw_Check_DemoRefrectionHightLight(void); s32 DramaDemoNumber(void); s32 sh2gfw_Get_NightOrDay(void); void sh2gfw_Set_DemoRefrectionHighLight(V *, V *); void func_002BDDF0(V *, V *, f32); s32 func_0017BB80(void); s32 sh2gfw_Check_JmsSpotOnOff(void); void kari_sh2gfw_vu_change(Lt *, s32); void sh2gfw_Set_MicroCode(s32); void SetLightMode(s32); s32 func_00241360(void); void func_002414A0(s32, s32); s32 Light_Spot_OnOffCheck2(void); void sh2gfw_ForceOff_JmsSPOT(void); void sh2gfw_TrueOff_JmsSPOT(void); void func_0018E4A0(s32); void Flicker_Jms_Spot(void); void Calculate_Jms_Spot(void); f32 func_00283FD0(void); void sh2gfw_Set_PallarelLight(V *, V *, s32); f32 LinearTrim(f32, f32, f32, f32, f32); void func_0017C970(f32); s32 *func_002413B0(void); void func_00285080(void);
#ifdef VERSION_2001
/* n0_ is filler, not game code: mwcc orders the constant arguments of a call below by a byte it never initialises,
   so the order depends on what was compiled earlier in the file, which is not in this unit. Unused inline functions emit no
   code. Found by search (docs/handmatch-plan.md). */
float g_(float, float); int h_(int, int, int); extern float q_[]; extern int p_[];
static inline void n0_(int a) { a = a * 58 + p_[9]; h_(27, 33, 183); q_[17] = g_(q_[6], 156.0f); h_(16, 7, 59); while (a < 108) a += 16; while (a < 136) a += 22; while (a < 153) a += 11; p_[35] = h_(1, h_(a, 207, 2), h_(3, a, 0)); q_[39] = q_[31] * 233.0f; p_[27] = (int)q_[298]; a++; a = a * 229 + p_[35]; p_[32] = p_[33] & 160; a = a * 294 + p_[4]; h_(p_[1], a - 163, -1); q_[32] = g_(q_[2], 142.0f); q_[29] = 17.5f; q_[16] = g_(21.0f, g_(q_[26], 1.0f)); h_(36, 39, 128); a = a * 115 + p_[5]; p_[0] = h_(1, h_(a, 47, 2), h_(3, a, 32)); while (a < 279) a += 21; if (a == 68) p_[10] = a; a = a * 57 + p_[6]; p_[8] = h_(1, h_(a, 189, 2), h_(3, a, 32)); q_[12] = g_(95.0f, g_(q_[36], 1.0f)); g_(177.0f, q_[4]); g_(162.0f, q_[11]); }
#endif
void func_00284970(void) {
    s32 fl;
    s32 i;
    f32 g;
    f32 r;
    s32 id;
    V u;
    V v;
    V q;

    fl = sh2gfw_Check_ParallelDemoLight(1);
    func_002BDE38(&D_003A7F40, &D_003A7F30);
    func_002BDE38(&D_003A7F60, &D_003A7F50);
    sh2gde_Get_EyeDir(&D_003A7F30);
    g = func_00285050(&D_003A7F30, &D_003A7F60);
    func_00285030(&v, &D_003A7F30, &D_003A7F60);
    func_00285000(&v, &v);
    func_00285030(&q, &D_003A7F60, &v);
    g = 0.1f / (2.0f + g);
    if (g < 0.0333f) {
        g = 0.0f;
    }
    func_00284FE0(&q, &q, g);
    func_00284FC0(&u, &q, &D_003A7F60);
    func_00285000(&D_003A7F50, &u);
    if (sh2gfw_Check_DemoRefrectionHightLight() == 0 && DramaDemoNumber() == 0) {
        if (sh2gfw_Get_NightOrDay()) {
            sh2gfw_Set_DemoRefrectionHighLight(&D_003A7F50, &D_003A7F20);
        } else {
            func_002BDDF0(&u, &D_003A7F20, 0.7f);
            sh2gfw_Set_DemoRefrectionHighLight(&D_003A7F50, &u);
        }
    }
    if (func_0017BB80() == 0) {
        if (sh2gfw_Check_JmsSpotOnOff() == 0 && sh2gfw_Get_NightOrDay()) {
            for (i = 0; i < 4; i++) {
                if (D_00E82D80[i].x4 != 0) {
                    kari_sh2gfw_vu_change(&D_00E82D80[i], 2);
                }
            }
            sh2gfw_Set_MicroCode(2);
            SetLightMode(2);
#ifdef VERSION_2001
            func_002414A0(0, 1);
#else
            if (func_00241360() == 0) {
                func_002414A0(0, 1);
            }
#endif
            D_003A7EA2 = 1;
            D_003A7EAE = 2;
            D_003A7EAA = 60;
            D_003A7EA8 = D_003A7EAA;
        }
    } else if (sh2gfw_Check_JmsSpotOnOff() == 1 && Light_Spot_OnOffCheck2() == 0) {
        D_003A7EA2 = 0;
        sh2gfw_ForceOff_JmsSPOT();
    }
    if ((D_011377FC >> 17) & 1) {
        D_003A7EA2 = 0;
        sh2gfw_TrueOff_JmsSPOT();
        D_003A7EB2 = 0;
        func_0018E4A0(0);
        func_0018E4A0(1);
    }
    if (D_003A7EBA != 0) {
        Flicker_Jms_Spot();
    } else if (D_003A7EAE != 0) {
        Calculate_Jms_Spot();
    }
    r = func_00283FD0();
    if (r > 0.0f && sh2gfw_Get_NightOrDay()) {
        if (sh2gfw_Check_JmsSpotOnOff()) {
            if (D_003A7EAE > 0) {
                g = D_003A7EE0 - D_003A7EDC;
                if (g >= 0.001f) {
                    func_002BDDF0(&u, &D_003A7F10, g);
                    D_003A7EE0 = g;
                    if (fl == 0) {
                        sh2gfw_Set_PallarelLight(&D_003A7F50, &u, 1);
                    }
                }
                D_003A7EB4 = 0;
            } else if (D_003A7EAE >= 0) {
                D_003A7EE0 = 0.0f;
            }
        } else if (fl == 0) {
            if (D_003A7EB2 != 0 && D_003A7EB0 >= D_003A7EB4) {
                D_003A7EB4 += D_003A7EB2;
                g = LinearTrim(r, 0.0f, (f32)D_003A7EB0, 0.0f, (f32)D_003A7EB4);
            } else {
                D_003A7EB2 = 0;
                D_003A7EB4 = 0;
                g = r;
            }
            D_003A7EE0 = g;
            func_0017C970(g / r);
            func_002BDDF0(&u, &D_003A7F10, g);
            id = *func_002413B0();
            if (id == 0xD0029 || id == 0xD002D || id == 0xD0031 || id == 0xD0039) {
                func_002BDDF0(&u, &D_003A7F10, 0.01f);
                D_003A7EE0 = g * D_003A7F70;
            }
            sh2gfw_Set_PallarelLight(&D_003A7F50, &u, 1);
        } else {
            func_0017C970(1.0f);
        }
    } else if (sh2gfw_Get_NightOrDay()) {
        func_002413B0();
        func_0017C970(1.0f);
        D_003A7EE0 = r;
    }
    func_00285080();
}
