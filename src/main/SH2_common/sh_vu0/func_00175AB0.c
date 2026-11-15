/* shScreenClipF (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
asm void shScreenClipF(void) {
    .set noreorder
    lwc1 f0, 0x0(a0)
    lui v0, 0x4500
    mtc1 v0, f2
    nop
    sub.s f3, f0, f2
    abs.s f3, f3
    lui v0, 0x4380
    mtc1 v0, f1
    nop
    c.le.s f3, f1
    nop
    bc1t L00175AF0
    nop
    addiu v0, zero, 0x1
    b L00175B68
    nop
L00175AF0:
    lwc1 f0, 0x4(a0)
    sub.s f3, f0, f2
    abs.s f3, f3
    c.le.s f3, f1
    nop
    bc1t L00175B18
    nop
    addiu v0, zero, 0x1
    b L00175B68
    nop
L00175B18:
    lwc1 f3, 0xC(a0)
    lui v0, 0x4280
    mtc1 v0, f0
    nop
    c.lt.s f3, f0
    nop
    bc1t L00175B58
    nop
    lui v0, 0x46ff
    ori v0, v0, 0xfe00
    mtc1 v0, f0
    nop
    c.le.s f3, f0
    nop
    bc1t L00175B64
    nop
L00175B58:
    addiu v0, zero, 0x1
    b L00175B68
    nop
L00175B64:
    paddub v0, zero, zero
L00175B68:
    jr ra
    nop
}
