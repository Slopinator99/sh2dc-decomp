/* CFLAGS: -O2,p */
#include "version.h"
/* EvProgFishKey (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
typedef struct {
    int x0;
    unsigned int flags; /* 0x4 */
} Chara;
int func_0011FEC0();
int func_001D9AD0();
int func_0021F810();
int func_001BACC0();
int func_001BD0F0();
int func_001B5C10();
int func_002219D0();
int func_0019CED0();
extern Chara *D_003FF780;
extern int D_01137718;
extern int D_01137720;
extern char D_0037E8A0[];
extern char D_0037E870[];

int func_0023A5E0(void) {
    switch (D_01137720) {
    case 0:
        D_003FF780->flags &= ~0x10;
        func_0011FEC0(D_003FF780, 1);
        func_001D9AD0(0);
        func_0021F810(D_0037E8A0, 0);
        D_01137720 = 0x16;
        D_01137718 = 0;
    case 22:
        if (func_001BACC0(D_0037E870) != 0) {
            D_01137720 = 0xA;
            D_01137718 = 0;
        }
        break;
    case 10:
        func_001BD0F0(D_0037E870);
        if (func_001B5C10(V2001(0x25, 0x22), 0x1A) != 0) {
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 13:
        func_002219D0(0x103);
        func_002219D0(0x41D);
        func_002219D0(0x41E);
        D_003FF780->flags |= 0x10;
        func_001D9AD0(1);
        func_0011FEC0(D_003FF780, 0);
        func_0019CED0(1);
        return 1;
    }
    return 0;
}
