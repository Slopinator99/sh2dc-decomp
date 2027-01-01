#include "types.h"

s32 fontPrintWord();
s32 fontGetMesAdr();
extern s32 D_011C1E80;
extern s32 D_011F3310;

s32 mcPutMes(u16 id, s16 a, s16 b, s16 c, s16 d) {
    if (D_011F3310 & 0x40) {
        return fontPrintWord(fontGetMesAdr(&D_011C1E80, id), a, b, c, d);
    }
    return 0;
}
