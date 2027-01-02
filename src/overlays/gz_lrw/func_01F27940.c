/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
typedef union { f32 f; s32 i; } FI;
typedef struct { f32 x, y, z, w; } V4;
extern u32 D_1137800, D_11377D4, D_11377B0;
extern FI D_01F29A18, D_01F29A00, D_01F29A08, D_01F29A10, D_01F29A68, D_01F29A60;
extern FI D_01F29A70, D_01F29A74, D_01F29A78;
extern s32 D_1F29A70;
extern s32 D_01F29940, D_01F29930, D_375D80, D_375950, D_375A30, D_375A80;
f32 shGetDT(void);
f32 shRandF(void);
s32 shRandI(void);
void SeCallPos(s32, s32 *, s32, f32);
void SeCall(s32, s32, f32);
void SeCallPosChange(s32, f32, s32, s32);
void cameraSetMirrorMode(s32);
void DSR_Entry0(s32 *, s32, f32);
void SeStop(s32);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterStayObjectNthPartsGet1st(s32, s32, V4 *, V4 *);
void shCharacterStayObjectNthPartsSet(s32, s32, V4 *, V4 *);
void sh2gfw_Jump_BlockPos(s32, s32 *);

#define B(f, n) (((f) >> (n)) & 1)

void func_01F27940(void) {
    s32 o;
    f32 k;
    V4 pos;
    V4 rot;

    if (!B(D_1137800, 13)) {
        if (B(D_11377D4, 26)) {
            if (D_01F29A18.f == 0.0f) {
                SeCallPos(0x4656, &D_01F29940, 0, 1.0f);
                cameraSetMirrorMode(3);
            }
            D_01F29A18.f = D_01F29A18.f + shGetDT();
            if (!(D_01F29A18.f <= 0.5f)) {
                cameraSetMirrorMode(0);
            }
            if (!(D_01F29A18.f <= 2.0f)) {
                if (D_01F29A00.f == 0.0f) {
                    SeCallPos(0x4655, &D_01F29930, 0, 1.0f);
                }
                {
                    f32 v = 800.0f * shGetDT();
                    f32 m;
                    v = D_01F29A08.f + v;
                    m = 1000.0f;
                    asm { min.s m, m, v }
                    D_01F29A08.f = m;
                }
                D_01F29A00.f = D_01F29A00.f + D_01F29A08.f * shGetDT();
                if (!(D_01F29A00.f <= 292.5f)) {
                    D_11377D4 |= 0x8000000;
                }
                if (!(D_01F29A00.f <= 450.0f)) {
                    D_01F29A00.i = 0x43E10000;
                } else {
                    DSR_Entry0(&D_375D80, 0, 0.5f);
                }
            }
        } else if (B(D_11377D4, 24)) {
            if (D_01F29A00.f == 450.0f) {
                SeCallPos(0x4653, &D_01F29930, 0, 1.0f);
            }
            {
                f32 v = 800.0f * shGetDT();
                f32 m;
                v = D_01F29A08.f + v;
                m = 1000.0f;
                asm { min.s m, m, v }
                D_01F29A08.f = m;
            }
            if (D_01F29A00.f == 450.0f && !B(D_11377D4, 26)) {
                SeCall(0x4654, 0, 0.0f);
            }
            SeCallPosChange(0x4654, 0.8f * (D_01F29A68.f / (500.0f * shGetDT())), 0, 0);
            D_01F29A00.f = D_01F29A00.f - D_01F29A08.f * shGetDT();
            if (D_01F29A00.f < 0.0f) {
                D_01F29A00.i = 0;
                D_01F29A10.f = D_01F29A10.f + shGetDT();
                if (!(D_01F29A10.f <= 2.0f)) {
                    D_11377D4 |= 0x2000000;
                }
            } else {
                s32 *p = &D_375D80;
                DSR_Entry0(p, 0, 0.5f);
            }
        } else {
            D_01F29A00.i = 0x43E10000;
        }
    }
    o = shCharacterGetSubCharacter(0x530, 0);
    k = 1.8f * D_01F29A68.f / (500.0f * shGetDT());
    shCharacterStayObjectNthPartsGet1st(o, 0, &pos, &rot);
    pos.z = pos.z - D_01F29A00.f;
    if (D_01F29A00.f != 450.0f) {
        pos.x = pos.x + k * (shRandF() - 0.5f);
        pos.y = pos.y + k * (shRandF() - 0.5f);
        pos.z = pos.z + k * (shRandF() - 0.5f);
    }
    shCharacterStayObjectNthPartsSet(o, 0, &pos, &rot);
    shCharacterStayObjectNthPartsGet1st(o, 1, &pos, &rot);
    pos.z = pos.z + D_01F29A00.f;
    if (D_01F29A00.f != 450.0f) {
        pos.x = pos.x + k * (shRandF() - 0.5f);
        pos.y = pos.y + k * (shRandF() - 0.5f);
        pos.z = pos.z + k * (shRandF() - 0.5f);
    }
    shCharacterStayObjectNthPartsSet(o, 1, &pos, &rot);
    if (B(D_11377D4, 26)) {
        D_01F29A74.i = 0xC7322000;
    } else if (B(D_11377D4, 25)) {
        if (D_01F29A74.f < -45600.0f) {
            D_01F29A74.i = 0xC7322000;
            D_11377D4 |= 0x4000000;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            if (B(D_11377B0, 28)) {
                D_11377B0 |= 0x20000000;
            }
#endif
            { s32 *p = &D_375950; DSR_Entry0(p, 0, 1.0f); }
            SeStop(0x4654);
        } else if (!(D_01F29A68.f < 500.0f * shGetDT() / 3.0f)) {
            s32 r = shRandI() % 2;
            if (D_01F29A60.f == 0.0f) {
                DSR_Entry0(&D_375A30, 0, 0.2f + 0.3f * (D_01F29A68.f / (500.0f * shGetDT())));
            } else if (r == 0) {
                f32 q = D_01F29A68.f / (500.0f * shGetDT());
                DSR_Entry0(&D_375A30, 0, q * (0.4f + 0.2f * shRandF()));
            } else {
                f32 q = D_01F29A68.f / (500.0f * shGetDT());
                DSR_Entry0(&D_375A80, 0, q * (0.4f + 0.2f * shRandF()));
            }
            cameraSetMirrorMode(1);
        }
        if (D_01F29A68.f == 500.0f * shGetDT()) {
            f32 w = shRandI() % 600;
            D_01F29A74.f = D_01F29A74.f - (D_01F29A68.f + w * shGetDT());
        } else {
            f32 w = shRandI() % 300;
            D_01F29A74.f = D_01F29A74.f - (D_01F29A68.f + w * shGetDT());
        }
        D_01F29A70.f = shRandI() % 6 - 3;
        D_01F29A78.f = shRandI() % 6 - 3;
        if (!(D_01F29A74.f <= -45600.0f - D_01F29A60.f)) {
            D_01F29A68.f = D_01F29A68.f + 6.0f * shGetDT();
        } else {
            D_01F29A68.f = D_01F29A68.f - 6.0f * shGetDT();
        }
        if (!(D_01F29A68.f <= 500.0f * shGetDT())) {
            D_01F29A68.f = 500.0f * shGetDT();
            if (D_01F29A60.f == 0.0f) {
                D_01F29A60.f = D_01F29A74.f;
            }
        }
        if (D_01F29A68.f < 0.0f * shGetDT()) {
            D_01F29A68.f = 0.0f * shGetDT();
        }
    }
    sh2gfw_Jump_BlockPos(0xB0043, &D_1F29A70);
    sh2gfw_Jump_BlockPos(0xB0044, &D_1F29A70);
    sh2gfw_Jump_BlockPos(0xB0045, &D_1F29A70);
}
