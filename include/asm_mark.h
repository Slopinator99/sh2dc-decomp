#ifndef ASM_MARK_H
#define ASM_MARK_H
/* Inline-asm forms that the original toolchain assembled without a hazard nop where ours inserts one.
 * Needs `--asm-mark` in the file's CFLAGS comment: tools/mwcc_post.py deletes the `.word 0x00000040` markers,
 * which stop our assembler from inserting its nop (see docs/progress.md, "The mtc1 hazard nop and --asm-mark").
 *
 * ITOF(i, f): f = (float)i converted in place, `mtc1 i, f; cvt.s.w f, f` with no nop between.
 * ITOF_N(i, f): the same after a nop (the original's load-delay nop when i was loaded by the previous instruction).
 */
#define ITOF(i, f) asm { mtc1 i, f; .word 0x00000040; cvt.s.w f, f }
#define ITOF_N(i, f) asm { nop; mtc1 i, f; .word 0x00000040; cvt.s.w f, f }
#endif
