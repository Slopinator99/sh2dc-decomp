/* CFLAGS: -O2,p */
/* HumanMRYInit and HumanMRYFunction (src/Chacter/m3_mary.c, beta debug symbols). One file because HumanMRYInit is
   static: HumanMRYFunction keeps the character pointer in a0 across the call, which mwcc only does for a static
   callee defined earlier in the same file. */
typedef signed char s8; typedef short s16; typedef int s32;

s16 func_0011ED50();     /* shCharacterGetModelID */
s32 func_0011ECC0();     /* shCharacterGetAnimeAdrForDrama */
void func_001202F0(s8 *, s32, s32, void *, s32); /* shCharacterAnimeSet */
extern s8 D_003C864C[];

/* called with the character pointer, so no prototype */
static int HumanMRYInit() {
    return 0;
}

void func_002225E0(s8 *p) {
    switch (*(s32 *)(p + 0x14)) {
    case 0:
        if (func_0011ED50(p) == 0x109) {
            HumanMRYInit(p);
            func_001202F0(p, 0, 0, D_003C864C, func_0011ECC0(p, 1));
        }
        *(s32 *)(p + 0x14) += 1;
        break;
    case 1:
        break;
    }
}
