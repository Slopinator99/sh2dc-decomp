/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
#pragma fast_fptosi on

extern volatile s32 D_3FF780;
#define PLF(o) (*(f32 *)(D_3FF780 + (o)))
extern volatile u8 D_123626C;
extern s32 D_01F26160, D_01F26200, D_01F262A0, D_01F26390;
void clAddDynamicWall(void *);
typedef struct { s32 n; s32 pad[15]; } SL;
void EvDispControlModelEntry(SL *, s32, s32);
void EvDispControlModelExec(SL *);
void func_01F25A00(void);

/* The loop bounds are written <= 1 (the original compares through $at, an assembler blt/ble expansion); the
   asm nop is the original's nop between the second lwc1 and div.s. */
void func_01F25C30(void) {
    SL st;
    s32 i;
    s32 j;
    s32 x;
    s32 z;
    f32 *p;

    st.n = 0;
    p = (f32 *)D_3FF780;
    #if defined(VERSION_2001) || defined(VERSION_SAIGO)
    x = 16.0f + p[8] / 20000.0f; { f32 k = 16.0f; z = k + p[10] / 20000.0f; }
#else
    x = 16.0f + p[8] / 20000.0f;
    { f32 f = p[10]; asm { nop } z = 16.0f + f / 20000.0f; }
#endif
    for (i = -1; i <= 1; i++) {
        for (j = -1; j <= 1; j++) {
            switch ((z + j) + (x + i) * 32) {
            case 0x212:
                clAddDynamicWall(&D_01F26160);
                clAddDynamicWall(&D_01F26200);
                break;
            case 0x211:
                EvDispControlModelEntry(&st, 0xB, 1);
                if (D_123626C == 1) {
                    func_01F25A00();
                }
                break;
            case 0x1F1:
                if (D_123626C == 1) {
                    func_01F25A00();
                }
                break;
            case 0x210:
                EvDispControlModelEntry(&st, 0xC, 0);
                break;
            case 0x1F2:
                clAddDynamicWall(&D_01F262A0);
                clAddDynamicWall(&D_01F26390);
                break;
            }
        }
    }
    p = (f32 *)D_3FF780;
    if (!(p[8] <= -20000.0f) && !(p[10] <= -20000.0f)) {
        EvDispControlModelEntry(&st, 0xB, 1);
        EvDispControlModelEntry(&st, 0xC, 0);
    }
    EvDispControlModelExec(&st);
}
