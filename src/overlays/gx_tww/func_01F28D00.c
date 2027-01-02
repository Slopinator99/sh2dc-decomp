/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
#pragma fast_fptosi on

extern volatile s32 D_3FF780;
typedef struct { s32 n; s32 pad[0x83]; } SL;
extern volatile u32 D_1137800;
extern volatile u32 D_11377C4;
extern volatile u32 D_11377B0;
extern volatile s32 D_01F2E980;
extern s32 D_01F2BA60, D_01F2C640, D_01F2C730, D_01F2C550, D_01F2C0A0, D_01F2C280, D_01F2C410, D_01F2C000,
    D_01F2BF60, D_01F2BBF0, D_01F2BE20;
s32 shGetDF(void);
s32 shSdStat(void);
void shSdCall(s32, s32, s32, s32);
void mapSetOption2On(void);
void clAddDynamicWall(void *);
void EvDispControlModelEntry(SL *, s32, s32);
void EvDispControlModelExec(SL *);
void func_01F29220(void);
void func_01F29380(SL *);
void func_01F292C0(SL *);
void func_01F29BF0(void);
void func_01F29550(SL *);
void func_01F297D0(void);
void func_01F29DE0(void);
#define PLF(o) (*(f32 *)(D_3FF780 + (o)))

/* Map-cell dispatch (gx_xtw 01F25C30 style). The asm nops are the original's nop after the last call of each
   if block, before the join. */
void func_01F28D00(void) {
    SL st;
    s32 i;
    s32 j;
    s32 x;
    s32 z;
    f32 *p;

    st.n = 0;
    p = (f32 *)D_3FF780;
    x = 16.0f + p[8] / 20000.0f;
    V2001A({ f32 f = p[10]; asm { nop } z = 16.0f + f / 20000.0f; }, z = 16.0f + p[10] / 20000.0f;)
    D_01F2E980 = D_01F2E980 + shGetDF();
    if ((shSdStat() & 0xFF) == 0) {
        if (!((D_1137800 >> 19) & 1) && !(PLF(0x28) <= 40000.0f)) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(V2001(V2001(0xEA89, 0xEA85), 0xEA85), 0xEA85), 0, 0, 0);
            V2001A(asm { nop }, )
        }
        if (((D_11377C4 >> 6) & 1) && !((D_1137800 >> 20) & 1) && PLF(0x28) < 2500.0f) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(V2001(V2001(0xEA73, 0xEA70), 0xEA70), 0xEA70), 0, 0, 0);
            asm { nop }
        }
    }
    if (((D_11377C4 >> 2) & 1) && !((D_1137800 >> 18) & 1)) {
        mapSetOption2On();
        if ((shSdStat() & 0xFF) == 0) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(V2001(V2001(0xEA69, 0xEA66), 0xEA66), 0xEA66), 0, 0, 0);
            asm { nop }
        }
    }
    for (i = -1; i <= 1; i++) {
        for (j = -1; j <= 1; j++) {
            switch ((z + j) + (x + i) * 32) {
            case 0x235:
            case 0x215:
                func_01F29220();
                break;
            case 0x212:
                func_01F29380(&st);
                break;
            case 0x1F4:
                func_01F292C0(&st);
                func_01F29BF0();
                break;
            case 0x1F2:
                func_01F29550(&st);
                break;
            case 0x193:
                func_01F297D0();
                break;
            case 0x1D2:
                func_01F29DE0();
                if ((D_11377B0 >> 11) & 1) {
                    clAddDynamicWall(&D_01F2BA60);
                }
                break;
#ifndef VERSION_2001
#ifndef VERSION_2001
#ifndef VERSION_2001
            case 0x211:
                EvDispControlModelEntry(&st, 0xB, 0);
                break;
            case 0x20F:
                clAddDynamicWall(&D_01F2C640);
                clAddDynamicWall(&D_01F2C730);
                clAddDynamicWall(&D_01F2C550);
                break;
            case 0x1EF:
                EvDispControlModelEntry(&st, 0x17, 0);
                clAddDynamicWall(&D_01F2C0A0);
                clAddDynamicWall(&D_01F2C280);
                clAddDynamicWall(&D_01F2C410);
                break;
            case 0x20E:
                EvDispControlModelEntry(&st, 0xE, 0);
                clAddDynamicWall(&D_01F2C000);
                clAddDynamicWall(&D_01F2BF60);
                break;
            case 0x1EE:
                EvDispControlModelEntry(&st, 0xD, 0);
                clAddDynamicWall(&D_01F2BBF0);
                clAddDynamicWall(&D_01F2BE20);
                break;
#endif
#endif
#endif
            }
        }
    }
    EvDispControlModelExec(&st);
}
