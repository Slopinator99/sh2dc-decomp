/* CFLAGS: -O2,p */
/* gameWaitLoad: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
 extern s32 D_01137730;
s32 mapGetFlag3997B4(void); void LoadBgCharaLoadSync(void); s32 LoadBgCharaIsLoad(void); s32 bgCharaCheckMapEdge(void); s32 loadBgAll_PrepareAround(s32 *, s32 *); void LoadBgEventLoadSync(void); s32 LoadBgEventLoadCnt(void); s32 LoadBgEventListCnt(void); s32 gameIsPauseBlocked(void); void dbPrintStub(char *, s32, s32);
s32 gameWaitLoad(s32 mode, s32 once) {
    s32 n;
    s32 b;
    s32 s;
    do {
        s = 0;
        n = 0;
        b = 0;
        if (mapGetFlag3997B4() == 0) {
            LoadBgCharaLoadSync();
            s = !(LoadBgCharaIsLoad() != 0);
            if (s) {
                n = 1;
            }
            if (s && mode == 0 && bgCharaCheckMapEdge()) {
                s = 0;
            }
        }
        if (mode == 1 || n == 0) {
            s += loadBgAll_PrepareAround(&b, &n);
            switch (mode) {
            case 0:
            case 2:
                break;
            case 1:
                s = b;
                break;
            }
            if (b == 0) {
                LoadBgEventLoadSync();
                s = LoadBgEventLoadCnt();
                if (s) {
                    n = LoadBgEventListCnt();
                }
                s = 0;
            }
        }
        switch (gameIsPauseBlocked()) {
        case 1:
        case 2:
            if (D_01137730 == 5) {
                break;
            }
        case 3:
            once = 0;
            break;
        }
    } while (once == 0 && s != 0);
    if (s) {
        dbPrintStub("Now load back ground.\n    Please wait: %d/%d", s, n);
    }
    return s;
}
