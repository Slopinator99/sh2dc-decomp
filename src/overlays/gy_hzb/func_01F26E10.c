/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma opt_common_subs off

typedef struct { s32 n; s32 pad[3]; } SL;
typedef struct { u8 pad[0x20]; f32 x, y, z; u8 pad2[8]; f32 rot; u8 pad3[0x130]; f32 max; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11377CC;
extern f32 D_01F27C00;
extern f32 D_01F27C18;
extern u8 D_01F27C20;
extern Vec4Xyzw D_01F27BC0;
extern Vec4Xyzw D_01F27BD0;
extern s32 D_01F27BB0;
s32 RoomNameJms(void);
void sh2shd_add_map_to_shadow_off_work(s32);
void sh2shd_off_obj(s32, s32);
void EvDispControlModelEntry(SL *, s32, s32);
void EvDispControlModelExec(SL *);
f32 shGetDT(void);
f32 shRandF(void);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shAngleRegulate(f32);
int SeCallPos(int sd_no, float volume, Vec4Xyzw *pos, int status);
f32 shBattleGetJamesHP(void);
void shBattleSetJamesDamage(s32, f32, Vec4Xyzw *);
void enEfctSetPoisonFog(Vec4Xyzw *, s32 *);

/* CSE off. The two inline-asm mtc1 give the original's register choice for PI and the 1.0f bound (a C constant
   there takes the other register of the pair). */
void func_01F26E10(void) {
    Vec4Xyzw pos;
    SL st;
    u32 f;

    st.n = 0;
    switch (RoomNameJms()) {
    case 0x54:
        sh2shd_add_map_to_shadow_off_work(0xD2);
        f = D_11377CC;
        if ((f >> 8) & 1) {
            if ((f >> 16) & 1) {
                EvDispControlModelEntry(&st, 0xD3, 0);
                sh2shd_off_obj(0xD2, 8);
            } else {
                EvDispControlModelEntry(&st, 0xD3, 1);
                sh2shd_off_obj(0xD2, 9);
            }
        } else {
            EvDispControlModelEntry(&st, 0xD3, -1);
            sh2shd_off_obj(0xD2, 8);
            sh2shd_off_obj(0xD2, 9);
        }
        break;
    case 0x55:
        if (!(D_11377CC & 1)) {
            D_01F27C00 -= shGetDT();
            if (D_01F27C00 < 0.0f) {
                f32 a;
                f32 t;
                Pl *p;
                a = 3.1415927f * (2.0f * shRandF());
                t = 1000.0f * shSinF(a);
                p = PLP;
                pos.x = p->x + t;
                pos.y = p->y - 500.0f;
                t = 1000.0f * shCosF(a);
                p = PLP;
                pos.z = p->z + t;
                SeCallPos(0x9CB3, 0.8f, &pos, 6);
                D_01F27C00 = 3.2f + 0.6f * shRandF();
            }
        }
        break;
    }
    EvDispControlModelExec(&st);
    if (D_01F27C20 == 3 && D_01F27C18 < 1.4f) {
        { f32 r = PLP->rot; f32 k; s32 i = 0x40490FDB; asm { mtc1 i, k } D_01F27BC0.x = shSinF(shAngleRegulate(k + r)); }
        D_01F27BC0.z = shCosF(shAngleRegulate(3.1415927f + PLP->rot));
        {
        f32 d = D_01F27C18;
        f32 one;
        s32 i = 0x3F800000;
        asm { mtc1 i, one }
        if (!(d <= one) && D_01F27C18 <= 1.0f + shGetDT()) {
            f32 k = 6.0f * (PLP->max / 10.0f);
            if (k < shBattleGetJamesHP()) {
                shBattleSetJamesDamage(V2001(0x34, 0x2E), k, &D_01F27BC0);
            } else {
                shBattleSetJamesDamage(V2001(0x34, 0x2E), shBattleGetJamesHP(), &D_01F27BC0);
            }
        }
        }
        {
            Pl *p = PLP;
            D_01F27BD0.x = p->x;
            D_01F27BD0.z = p->z;
        }
        if (!(D_01F27C18 <= 0.5f)) {
            enEfctSetPoisonFog(&D_01F27BD0, &D_01F27BB0);
        }
        D_01F27C18 += shGetDT();
    }
}
