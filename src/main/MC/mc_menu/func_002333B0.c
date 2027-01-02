#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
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
        D_011F3300->menu_yesno = 1;
        return 0;
    }
    if (shPadGetTrigger(0, 0x1100100)) {
        mcSoundCursor();
        D_011F3300->menu_yesno = 2;
        return 0;
    }
    if (shPadGetTrigger(0, 0x10000000000000ULL)) {
        r = D_011F3300->menu_yesno;
        mcSoundDecide();
        D_011F3300->menu_yesno = 0;
        return r;
    }
    if (shPadGetTrigger(0, 0x20000000000000ULL)) {
        mcSoundCancel();
        D_011F3300->menu_yesno = 0;
        return 2;
    }
    return 0;
}
