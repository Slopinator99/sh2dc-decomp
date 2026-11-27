/* CFLAGS: -O2,p */
/* func_00105AF0 (an init that clears two flags) and func_00105C10, the per-frame function that calls it (unnamed;
   they sit between shCharacterSetHumanRDJMSLow and shCharacterSetHumanDMARLow). One file because func_00105AF0 is
   static: func_00105C10 keeps the character pointer in a0 across the call, which mwcc only does for a static callee
   defined earlier in the same file. func_00105B10 in between stays in asm. */
typedef signed char s8; typedef short s16; typedef int s32;

s16 func_0011ED50();     /* shCharacterGetModelID */
s32 func_0011ECC0();     /* shCharacterGetAnimeAdrForDrama */
void func_001202F0(s8 *, s32, s32, void *, s32); /* shCharacterAnimeSet */
s32 func_001B8E10();     /* RoomNameJms */
void func_00105B10();
extern char D_003FF758;
extern char D_003FF750;
extern s8 D_003BF11C[];

/* called with the character pointer, so no prototype */
static int func_00105AF0() {
    D_003FF758 = 0;
    D_003FF750 = 0;
    return 0;
}

void func_00105C10(s8 *p) {
    switch (*(s32 *)(p + 0x14)) {
    case 0:
        if (func_0011ED50(p) == 0x106) {
            func_00105AF0(p);
            func_001202F0(p, 0, 0, D_003BF11C, func_0011ECC0(p, 1));
        }
        *(s32 *)(p + 0x14) += 1;
        break;
    case 1:
        if (func_001B8E10() == 0x89) {
            func_00105B10(p);
        }
        break;
    }
}
