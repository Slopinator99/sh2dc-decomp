/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x20]; f32 x, y, z; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern f32 D_01F287B0; /* radius */
extern f32 D_01F287B4; /* radius speed */
extern f32 D_01F287B8; /* angle */
extern f32 D_01F287BC; /* angle speed */
extern f32 D_01F287C0; /* timer */
extern s32 D_01F287C4; /* playing */
s32 func_1995F0(s32);
f32 func_206960(void);
f32 func_1757A0(void);
f32 func_1751B0(f32);
f32 func_175440(f32);
f32 func_1754F0(f32);
void func_19A530(s32, f32, V4 *);
int func_198B10(int sd_no, float volume, V4 *pos, int status);

void func_01F27500(void) {
    V4 pos;
    f32 t;
    Pl *p;

    if (func_1995F0(0x9C78) != 0) {
        f32 vol;
        D_01F287C0 += func_206960();
        D_01F287B0 = D_01F287B0 + D_01F287B4 * func_206960();
        D_01F287B8 = func_1751B0(D_01F287B8 + D_01F287BC * func_206960());
        t = D_01F287B0 * func_1754F0(D_01F287B8);
        p = PLP;
        pos.x = p->x + t;
        pos.y = p->y - 750.0f;
        t = D_01F287B0 * func_175440(D_01F287B8);
        p = PLP;
        pos.z = p->z + t;
        if (!(D_01F287C0 <= 4.0f)) {
            f32 x = 1.0f - (D_01F287C0 - 4.0f) / 2.0f;
            vol = 0.0f;
            asm { max.s vol, vol, x }
        } else {
            vol = 1.0f;
        }
        func_19A530(0x9C78, vol, &pos);
    } else if (D_01F287C4 != 0) {
        D_01F287C4 = 0;
        D_01F287C0 = 3.0f + 9.0f * func_1757A0();
    } else {
        D_01F287C0 -= func_206960();
        if (D_01F287C0 < 0.0f) {
            D_01F287B0 = 250.0f + 2000.0f * func_1757A0();
            D_01F287B4 = 1000.0f * func_1757A0() - 500.0f;
            D_01F287B8 = 3.1415927f * (2.0f * func_1757A0());
            D_01F287BC = 3.1415927f * func_1757A0() / 2.0f - 0.7853982f;
            t = D_01F287B0 * func_1754F0(D_01F287B8);
            p = PLP;
            pos.x = p->x + t;
            pos.y = p->y - 750.0f;
            t = D_01F287B0 * func_175440(D_01F287B8);
            p = PLP;
            pos.z = p->z + t;
            func_198B10(0x9C78, 1.0f, &pos, 2);
            D_01F287C4 = 1;
            D_01F287C0 = 4.5f * func_1757A0();
        }
    }
}
