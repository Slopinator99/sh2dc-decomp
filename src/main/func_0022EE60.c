/* CFLAGS: -O2,p */
/* mcMakeDirData3: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

typedef int u128 __attribute__((mode(TI)));
extern Playing_Info D_012361E0;
extern MC_WORK2 *D_011F3300;
extern u32 D_011F3310;
extern s8 D_01180070[];
void func_002984B8(void *, void *, s32);
u64 mcGetClock();
void shCdReadClock(s8 *);
void mcMakeDirDataSub(void);
void mcMakeDirData3(void) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    s8 stamp[8];
#endif
    Playing_Info *g = &D_012361E0;
    D_012361E0.game_stage = 0xFF;
    func_002984B8((Playing_Info *)&D_011F3300->dirdata.x260, &D_012361E0, V2001(0x94, 0x8C));
    func_002984B8(D_011F3300->dirdata.x2F4, D_01180070, 0x60);
    func_002984B8((Playing_Info *)&D_011F3300->dirdata.playing, &D_012361E0, V2001(0x94, 0x8C));
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    shCdReadClock(stamp);
    stamp[4] = 0;
    stamp[0] = 0;
    func_002984B8(&D_011F3300->dirdata.x258, stamp, 8);
#else
    D_011F3300->dirdata.x258 = mcGetClock();
#endif
    D_011F3310 &= ~0x4000;
    if (D_011F3300->dirdata.flag != V2001(0x7B93CE88, 0x60125A01)) {
        if (g->clear_end_kind & 0x10) {
            D_011F3300->dirdata.flag = V2001(0x7B93CE88, 0x60125A01);
            D_011F3310 |= 0x4000;
        } else if (g->clear_end_number != 0) {
            D_011F3300->dirdata.flag = V2001(0x4E9E7E70, 0x4E9C6817);
        }
    }
    mcMakeDirDataSub();
}
