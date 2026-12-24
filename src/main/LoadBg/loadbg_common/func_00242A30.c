/* CFLAGS: -O2,p --orig-mfc1 */
/* BPOSfromFPOS (src/LoadBg/loadbg_common.c, beta debug symbols, align) */
typedef int s32;
typedef float f32;

/* float to int rounding down: one less than the truncated value when the sign bit is set. The trapping
 * addi/sub and the fixed $t7 show this was inline assembly in the original. */
static inline s32 floor_to_int(register f32 f) {
    register s32 r;
    asm {
        mfc1 r, f
        addi $t7, $zero, 1
        slt r, r, $zero
        cvt.w.s f, f
        movz $t7, $zero, r
        mfc1 r, f
        sub r, r, $t7
    }
    return r;
}

/* index of the 20000-wide block holding the coordinate (FPOSfromBPOS gives the centre of a block) */
s32 BPOSfromFPOS(f32 pos) {
    s32 n;

    n = floor_to_int(pos);
    if (n < 0) {
        return -((19999 - n) / 20000);
    }
    return n / 20000;
}
