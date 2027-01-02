/* mcUnpackGameData: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

void func_002984B8(void *, void *, s32);
void shCharacterExtGameData(void *);
void optionApplyAll(void);
extern s32 D_011C1460[4];
extern s32 D_011F3340[4];
extern s8 D_011F3320;
extern s8 D_012361E0[];
extern s8 D_011F3350[];
extern s8 D_01236256[];
extern u8 D_011F33DC;
extern u8 D_0123626C;
extern s8 D_011377B0[];
extern s8 D_011F33E4[];
extern s8 D_01137C60[];
extern s8 D_011F3884[];
extern s8 D_01180070[];
extern s8 D_011F4D00[];
extern s8 D_011F38C0[];

void mcUnpackGameData(void) {
    register s32 *d;
    register s32 *s;

    d = D_011C1460;
    s = D_011F3340;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    if (D_011F3320 == 0) {
        func_002984B8(D_012361E0, D_011F3350, V2001(0x94, 0x8C));
    } else {
        func_002984B8(D_012361E0, D_011F3350, D_01236256 - D_012361E0);
#ifndef VERSION_2001
        D_0123626C = D_011F33DC;
#endif
    }
    func_002984B8(D_011377B0, D_011F33E4, 0x4A0);
    func_002984B8(D_01137C60, D_011F3884, V2001(0x3C, 0x38));
    if (D_011F3320 == 0) {
        func_002984B8(D_01180070, D_011F4D00, 0x60);
    }
    D_011F3320 = 1;
    shCharacterExtGameData(D_011F38C0);
    optionApplyAll();
}
