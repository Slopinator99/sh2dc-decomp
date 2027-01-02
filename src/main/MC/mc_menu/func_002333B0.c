#include "types.h"
#include "version.h"

typedef union {
    s8 b[1];
    struct {
        u8 pad0[V2001(0x2B50C, 0x1FB6C)];
        s8 answer;    /* 0x2B50C */
    } s;
} MCWork;
extern MCWork *D_011F3300;
s32 shPadGetTrigger(s32, u64);
void mcSoundCursor(void);
void mcSoundDecide(void);
void mcSoundCancel(void);

/* mcTellYesNo (src/MC/mc_menu.c) */
s32 mcTellYesNo(void) {
    s32 r;
    s32 o;

    if (shPadGetTrigger(0, 0x2200200)) {
        mcSoundCursor();
        D_011F3300->s.answer = 1;
        return 0;
    }
    if (shPadGetTrigger(0, 0x1100100)) {
        mcSoundCursor();
        D_011F3300->s.answer = 2;
        return 0;
    }
    if (shPadGetTrigger(0, 0x10000000000000ULL)) {
        r = D_011F3300->b[o = V2001(0x2B50C, 0x1FB6C)];
        mcSoundDecide();
        D_011F3300->s.answer = 0;
        return r;
    }
    if (shPadGetTrigger(0, 0x20000000000000ULL)) {
        mcSoundCancel();
        D_011F3300->s.answer = 0;
        return 2;
    }
    return 0;
}
