/* NON_MATCHING: LCG; original (0x30 bytes) masks with dsll32/dsrl32, every form tried is longer. Not built by make. */
extern unsigned int D_002D4898;

unsigned int func_00175770(void) {
    D_002D4898 = (D_002D4898 * 0x41C64E6D + 0x3039) % 0x80000000;
    return D_002D4898;
}
