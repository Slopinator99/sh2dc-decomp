/* CFLAGS: -O2,p */
/* HumanLAUInit and HumanLAUFunction (src/Chacter/m3_laura.c, beta debug symbols). One file because HumanLAUInit is
   static: HumanLAUFunction keeps the character pointer in a0 across the call, which mwcc only does for a static
   callee defined earlier in the same file. */
typedef signed char s8; typedef short s16; typedef int s32;

s16 func_0011ED50();     /* shCharacterGetModelID */
s32 func_0011ECC0();     /* shCharacterGetAnimeAdrForDrama */
void func_001202F0(s8 *, s32, s32, void *, s32); /* shCharacterAnimeSet */
extern s8 D_003BF6FC[];

/* called with the character pointer, so no prototype */
static int HumanLAUInit() {
    return 0;
}

void func_00106790(s8 *p) {
    switch (*(s32 *)(p + 0x14)) {
    case 0:
        if (func_0011ED50(p) == 0x104) {
            HumanLAUInit(p);
            func_001202F0(p, 0, 0, D_003BF6FC, func_0011ECC0(p, 1));
        }
        *(s32 *)(p + 0x14) += 1;
        break;
    case 1:
        break;
    }
}
