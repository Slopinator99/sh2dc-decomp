/* CFLAGS: -O0 */
/* sd3dFilterMixLoop: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
asm void sd3dFilterMixLoop(void) {
    .set noreorder
    .word 0x70C20709 /* pmulth $zero, $a2, $v0 */
    lq         v0, 0x40(s7)
    pinteh     s6, fp, zero
    pmaddh     zero, a3, v1
    lq         v1, 0x50(s7)
    psraw      fp, fp, 16
    pmaddh     zero, t0, a0
    lq         a0, 0x60(s7)
    mtsah      zero, 0x2
    pmaddh     zero, t1, a1
    lq         a1, 0x70(s7)
    psraw      s6, s6, 16
    pmaddh     zero, t2, v0
    lq         v0, 0x0(t8)
    mtc1       fp, f3
    pmaddh     zero, t3, v1
    lq         v1, 0x10(t8)
    qfsrv      fp, zero, fp
    pmaddh     zero, t4, a0
    lq         a0, 0x20(t8)
    mtc1       s6, f2
    pmaddh     t7, t5, a1
    lq         a1, 0x30(t8)
    qfsrv      s6, zero, s6
    mtc1       fp, f5
    qfsrv      fp, zero, fp
    pmfhl.uw   s1
    .word 0x70C20709 /* pmulth $zero, $a2, $v0 */
    lq         v0, 0x40(t8)
    mtc1       s6, f4
    pmaddh     zero, a3, v1
    lq         v1, 0x50(t8)
    qfsrv      s6, zero, s6
    pmaddh     zero, t0, a0
    lq         a0, 0x60(t8)
    mtc1       fp, f7
    pmaddh     zero, t1, a1
    lq         a1, 0x70(t8)
    qfsrv      fp, zero, fp
    pmaddh     zero, t2, v0
    lq         v0, 0x0(s7)
    mtc1       s6, f6
    pmaddh     zero, t3, v1
    lq         v1, 0x10(s7)
    qfsrv      s6, zero, s6
    pmaddh     zero, t4, a0
    lq         a0, 0x20(s7)
    mtc1       fp, f9
    pmaddh     s0, t5, a1
    lq         a1, 0x30(s7)
    paddsw     t7, t7, s1
    mtc1       s6, f8
    mtsah      zero, 0x1
    pmfhl.uw   s2
    .word 0x70E20709 /* pmulth $zero, $a3, $v0 */
    lq         v0, 0x40(s7)
    pmaddh     zero, t0, v1
    lq         v1, 0x50(s7)
    cvt.s.w    f2, f2
    pmaddh     zero, t1, a0
    lq         a0, 0x60(s7)
    cvt.s.w    f3, f3
    pmaddh     zero, t2, a1
    lq         a1, 0x70(s7)
    qfsrv      a2, t6, a2
    pmaddh     zero, t3, v0
    lq         v0, 0x0(t8)
    cvt.s.w    f4, f4
    pmaddh     zero, t4, v1
    lq         v1, 0x10(t8)
    cvt.s.w    f5, f5
    pmaddh     zero, t5, a0
    lq         a0, 0x20(t8)
    cvt.s.w    f6, f6
    pmaddh     s1, a2, a1
    lq         a1, 0x30(t8)
    paddsw     s0, s0, s2
    qfsrv      t6, zero, t6
    cvt.s.w    f7, f7
    pmfhl.uw   s3
    .word 0x70E20709 /* pmulth $zero, $a3, $v0 */
    lq         v0, 0x40(t8)
    cvt.s.w    f8, f8
    pmaddh     zero, t0, v1
    lq         v1, 0x50(t8)
    cvt.s.w    f9, f9
    pmaddh     zero, t1, a0
    lq         a0, 0x60(t8)
    add.s      f1, f1, f2
    pmaddh     zero, t2, a1
    lq         a1, 0x70(t8)
    add.s      f2, f2, f3
    pmaddh     zero, t3, v0
    lq         v0, 0x0(s7)
    add.s      f3, f3, f4
    pmaddh     zero, t4, v1
    lq         v1, 0x10(s7)
    add.s      f4, f4, f5
    pmaddh     zero, t5, a0
    lq         a0, 0x20(s7)
    add.s      f5, f5, f6
    pmaddh     s2, a2, a1
    lq         a1, 0x30(s7)
    paddsw     s1, s1, s3
    qfsrv      a3, t6, a3
    qfsrv      t6, zero, t6
    pmfhl.uw   s4
    .word 0x71020709 /* pmulth $zero, $t0, $v0 */
    lq         v0, 0x40(s7)
    pextlw     s3, s1, t7
    pmaddh     zero, t1, v1
    lq         v1, 0x50(s7)
    pextuw     t7, s1, t7
    pmaddh     zero, t2, a0
    lq         a0, 0x60(s7)
    paddsw     s2, s2, s4
    pmaddh     zero, t3, a1
    lq         a1, 0x70(s7)
    add.s      f6, f6, f7
    pmaddh     zero, t4, v0
    lq         v0, 0x0(t8)
    add.s      f7, f7, f8
    pmaddh     zero, t5, v1
    lq         v1, 0x10(t8)
    add.s      f8, f8, f9
    pmaddh     zero, a2, a0
    lq         a0, 0x20(t8)
    pmaddh     s1, a3, a1
    lq         a1, 0x30(t8)
    paddsw     t7, t7, s3
    pextlw     s4, s2, s0
    pextuw     s0, s2, s0
    pmfhl.uw   s3
    .word 0x71020709 /* pmulth $zero, $t0, $v0 */
    lq         v0, 0x40(t8)
    sub.s      f11, f12, f10
    pmaddh     zero, t1, v1
    lq         v1, 0x50(t8)
    pmaddh     zero, t2, a0
    lq         a0, 0x60(t8)
    pmaddh     zero, t3, a1
    lq         a1, 0x70(t8)
    abs.s      f11, f11
    pmaddh     zero, t4, v0
    lq         v0, 0x0(s7)
    pmaddh     zero, t5, v1
    lq         v1, 0x10(s7)
    pmaddh     zero, a2, a0
    lq         a0, 0x20(s7)
    c.lt.s     f11, f14
    pmaddh     s2, a3, a1
    lq         a1, 0x30(s7)
    mov.s      f17, f16
    paddsw     s0, s0, s4
    paddsw     s1, s1, s3
    pmfhl.uw   s4
    bc1t       L0023DDC8
    c.lt.s    f12, f10
    mov.s      f17, f15
L0023DDC8:
    .word 0x71220709 /* pmulth $zero, $t1, $v0 */
    lq         v0, 0x40(s7)
    qfsrv      t0, t6, t0
    pmaddh     zero, t2, v1
    lq         v1, 0x50(s7)
    bc1f       L0023DDE8
    and       zero, zero, zero
    neg.s      f17, f17
L0023DDE8:
    pmaddh     zero, t3, a0
    lq         a0, 0x60(s7)
    pmaddh     zero, t4, a1
    lq         a1, 0x70(s7)
    pmaddh     zero, t5, v0
    lq         v0, 0x0(t8)
    pmaddh     zero, a2, v1
    lq         v1, 0x10(t8)
    pmaddh     zero, a3, a0
    lq         a0, 0x20(t8)
    pmaddh     s3, t0, a1
    lq         a1, 0x30(t8)
    paddsw     s2, s2, s4
    qfsrv      t6, zero, t6
    mul.s      f11, f13, f10
    pmfhl.uw   s5
    .word 0x71220709 /* pmulth $zero, $t1, $v0 */
    lq         v0, 0x40(t8)
    mula.s     f10, f0
    pmaddh     zero, t2, v1
    lq         v1, 0x50(t8)
    pmaddh     zero, t3, a0
    lq         a0, 0x60(t8)
    paddsw     s3, s3, s5
    pmaddh     zero, t4, a1
    lq         a1, 0x70(t8)
    pmaddh     zero, t5, v0
    lq         v0, 0x0(s7)
    pmaddh     zero, a2, v1
    lq         v1, 0x10(s7)
    pextlw     s5, s3, s1
    pmaddh     zero, a3, a0
    lq         a0, 0x20(s7)
    pextuw     s1, s3, s1
    pmaddh     s4, t0, a1
    lq         a1, 0x30(s7)
    qfsrv      t1, t6, t1
    qfsrv      t6, zero, t6
    paddsw     s1, s1, s5
    pmfhl.uw   s6
    .word 0x71420709 /* pmulth $zero, $t2, $v0 */
    lq         v0, 0x40(s7)
    sub.s      f11, f13, f11
    pmaddh     zero, t3, v1
    lq         v1, 0x50(s7)
    pextlw     s3, s1, t7
    pmaddh     zero, t4, a0
    lq         a0, 0x60(s7)
    pextuw     t7, s1, t7
    pmaddh     zero, t5, a1
    lq         a1, 0x70(s7)
    paddsw     s4, s4, s6
    pmaddh     zero, a2, v0
    lq         v0, 0x0(t8)
    add.s      f10, f10, f17
    pmaddh     zero, a3, v1
    lq         v1, 0x10(t8)
    madd.s     f1, f11, f1
    pmaddh     zero, t0, a0
    lq         a0, 0x20(t8)
    pextlw     s6, s4, s2
    pmaddh     s1, t1, a1
    lq         a1, 0x30(t8)
    pextuw     s2, s4, s2
    paddsw     t7, t7, s3
    mul.s      f11, f13, f10
    pmfhl.uw   s3
    .word 0x71420709 /* pmulth $zero, $t2, $v0 */
    lq         v0, 0x40(t8)
    paddsw     s2, s2, s6
    pmaddh     zero, t3, v1
    lq         v1, 0x50(t8)
    mula.s     f10, f1
    pmaddh     zero, t4, a0
    lq         a0, 0x60(t8)
    pextlw     s4, s2, s0
    pmaddh     zero, t5, a1
    lq         a1, 0x70(t8)
    pextuw     s0, s2, s0
    pmaddh     zero, a2, v0
    lq         v0, 0x0(s7)
    sub.s      f11, f13, f11
    pmaddh     zero, a3, v1
    lq         v1, 0x10(s7)
    add.s      f10, f10, f17
    pmaddh     zero, t0, a0
    lq         a0, 0x20(s7)
    paddsw     s0, s0, s4
    pmaddh     s2, t1, a1
    lq         a1, 0x30(s7)
    madd.s     f2, f11, f2
    qfsrv      t2, t6, t2
    mul.s      f11, f13, f10
    pmfhl.uw   s4
    .word 0x71620709 /* pmulth $zero, $t3, $v0 */
    lq         v0, 0x40(s7)
    pmaddh     zero, t4, v1
    lq         v1, 0x50(s7)
    mula.s     f10, f2
    pmaddh     zero, t5, a0
    lq         a0, 0x60(s7)
    sub.s      f11, f13, f11
    pmaddh     zero, a2, a1
    lq         a1, 0x70(s7)
    paddsw     s1, s1, s3
    pmaddh     zero, a3, v0
    lq         v0, 0x0(t8)
    add.s      f10, f10, f17
    pmaddh     zero, t0, v1
    lq         v1, 0x10(t8)
    madd.s     f3, f11, f3
    pmaddh     zero, t1, a0
    lq         a0, 0x20(t8)
    qfsrv      t6, zero, t6
    pmaddh     s3, t2, a1
    lq         a1, 0x30(t8)
    paddsw     s2, s2, s4
    mul.s      f11, f13, f10
    mula.s     f10, f3
    pmfhl.uw   s5
    .word 0x71620709 /* pmulth $zero, $t3, $v0 */
    lq         v0, 0x40(t8)
    qfsrv      t3, t6, t3
    pmaddh     zero, t4, v1
    lq         v1, 0x50(t8)
    paddsw     s3, s3, s5
    pmaddh     zero, t5, a0
    lq         a0, 0x60(t8)
    sub.s      f11, f13, f11
    pmaddh     zero, a2, a1
    lq         a1, 0x70(t8)
    add.s      f10, f10, f17
    pmaddh     zero, a3, v0
    lq         v0, 0x0(s7)
    pextlw     s5, s3, s1
    pmaddh     zero, t0, v1
    lq         v1, 0x10(s7)
    pextuw     s1, s3, s1
    pmaddh     zero, t1, a0
    lq         a0, 0x20(s7)
    madd.s     f4, f11, f4
    pmaddh     s4, t2, a1
    lq         a1, 0x30(s7)
    qfsrv      t6, zero, t6
    mul.s      f11, f13, f10
    paddsw     s1, s1, s5
    pmfhl.uw   s6
    .word 0x71820709 /* pmulth $zero, $t4, $v0 */
    lq         v0, 0x40(s7)
    mula.s     f10, f4
    pmaddh     zero, t5, v1
    lq         v1, 0x50(s7)
    sub.s      f11, f13, f11
    pmaddh     zero, a2, a0
    lq         a0, 0x60(s7)
    add.s      f10, f10, f17
    pmaddh     zero, a3, a1
    lq         a1, 0x70(s7)
    paddsw     s4, s4, s6
    pmaddh     zero, t0, v0
    lq         v0, 0x0(t8)
    madd.s     f5, f11, f5
    pmaddh     zero, t1, v1
    lq         v1, 0x10(t8)
    mul.s      f11, f13, f10
    pmaddh     zero, t2, a0
    lq         a0, 0x20(t8)
    pextlw     s6, s4, s2
    pmaddh     s3, t3, a1
    lq         a1, 0x30(t8)
    pextuw     s2, s4, s2
    mula.s     f10, f5
    sub.s      f11, f13, f11
    pmfhl.uw   s5
    .word 0x71820709 /* pmulth $zero, $t4, $v0 */
    lq         v0, 0x40(t8)
    add.s      f10, f10, f17
    pmaddh     zero, t5, v1
    lq         v1, 0x50(t8)
    pmaddh     zero, a2, a0
    lq         a0, 0x60(t8)
    pmaddh     zero, a3, a1
    lq         a1, 0x70(t8)
    madd.s     f6, f11, f6
    pmaddh     zero, t0, v0
    lq         v0, 0x0(s7)
    mul.s      f11, f13, f10
    pmaddh     zero, t1, v1
    lq         v1, 0x10(s7)
    pmaddh     zero, t2, a0
    lq         a0, 0x20(s7)
    paddsw     s2, s2, s6
    pmaddh     s4, t3, a1
    lq         a1, 0x30(s7)
    mula.s     f10, f6
    sub.s      f11, f13, f11
    add.s      f10, f10, f17
    pmfhl.uw   s6
    .word 0x71A20709 /* pmulth $zero, $t5, $v0 */
    lq         v0, 0x40(s7)
    paddsw     s3, s3, s5
    pmaddh     zero, a2, v1
    lq         v1, 0x50(s7)
    madd.s     f7, f11, f7
    pmaddh     zero, a3, a0
    lq         a0, 0x60(s7)
    mul.s      f11, f13, f10
    pmaddh     zero, t0, a1
    lq         a1, 0x70(s7)
    qfsrv      t4, t6, t4
    pmaddh     zero, t1, v0
    lq         v0, 0x0(t8)
    mula.s     f10, f7
    pmaddh     zero, t2, v1
    lq         v1, 0x10(t8)
    sub.s      f11, f13, f11
    pmaddh     zero, t3, a0
    lq         a0, 0x20(t8)
    add.s      f10, f10, f17
    pmaddh     s5, t4, a1
    lq         a1, 0x30(t8)
    qfsrv      t6, zero, t6
    paddsw     s4, s4, s6
    madd.s     f8, f11, f8
    pmfhl.uw   s6
    .word 0x71A20709 /* pmulth $zero, $t5, $v0 */
    lq         v0, 0x40(t8)
    .word      0x46000864                   
    pmaddh     zero, a2, v1
    lq         v1, 0x50(t8)
    .word      0x460010A4                   
    pmaddh     zero, a3, a0
    lq         a0, 0x60(t8)
    paddsw     s6, s5, s6
    pmaddh     zero, t0, a1
    lq         a1, 0x70(t8)
    mov.s      f0, f8
    pmaddh     zero, t1, v0
    lq         v0, 0x0(s7)
    .word      0x460018E4                   
    pmaddh     zero, t2, v1
    lq         v1, 0x10(s7)
    pextlw     s5, s6, s3
    pmaddh     zero, t3, a0
    lq         a0, 0x20(s7)
    pextuw     s3, s6, s3
    pmaddh     s6, t4, a1
    lq         a1, 0x30(s7)
    qfsrv      t5, t6, t5
    .word      0x46002124                   
    .word      0x46002964                   
    pmfhl.uw   t6
    paddsw     s3, s3, s5
    paddsw     s6, t6, s6
    .word      0x460031A4                   
    .word      0x460039E4                   
    .word      0x46004224                   
    pextlw     t6, s6, s4
    pextuw     s4, s6, s4
    pextuw     s6, zero, t8
    pextlw     s5, s3, s1
    pextuw     s1, s3, s1
    paddsw     s4, t6, s4
    pextuw     t6, zero, s6
    psraw      t7, t7, 13
    paddsw     s1, s1, s5
    pextlw     s3, s4, s2
    pextuw     s2, s4, s2
    andi       s4, t6, 0x1
    pextuw     s5, zero, s7
    psraw      s1, s1, 13
    paddsw     s2, s2, s3
    blez       s4, L0023E238
    addiu     s4, s6, 0x10
    lq         s6, 0x0(s6)
    lq         s5, 0x0(s5)
L0023E238:
    pmtlo      t7
    pmthi      s1
    qfsrv      s3, zero, t6
    pextlw     s4, t6, s4
    psraw      s0, s0, 13
    psraw      s2, s2, 13
    pmfhl.sh   t7
    pcpyld     t8, s4, t8
    pextuw     s4, zero, s7
    pcpyld     s3, s3, s3
    pmtlo      s0
    pmthi      s2
    pextuw     s2, zero, s4
    addiu      s4, s4, 0x10
    pinth      t7, t7, t7
    pcpyh      s3, s3
    addiu      s2, s2, -0x8
    pmfhl.sh   s0
    mtsah      zero, 0x2
    .word 0x71F37F09 /* pmulth $t7, $t7, $s3 */
    pextlw     s1, s2, s4
    mfc1       fp, f1
    mfc1       s4, f2
    pinth      s0, s0, s0
    pcpyld     s7, s1, s7
    pmflo      t7
    qfsrv      fp, fp, zero
    pmfhi      s1
    .word 0x72138709 /* pmulth $s0, $s0, $s3 */
    mfc1       s3, f5
    qfsrv      fp, s4, fp
    mfc1       s4, f6
    pmflo      s0
    pmfhi      s2
    qfsrv      fp, s3, fp
    mfc1       s3, f3
    psraw      t7, t7, 13
    psraw      s1, s1, 13
    qfsrv      fp, s4, fp
    qfsrv      s4, s3, zero
    mfc1       s3, f4
    pmtlo      t7
    pmthi      s1
    qfsrv      s4, s3, s4
    mfc1       s3, f7
    psraw      s0, s0, 13
    psraw      s1, s2, 13
    pmfhl.sh   t7
    qfsrv      s4, s3, s4
    mfc1       s3, f8
    mov.s      f1, f9
    pmtlo      s0
    pmthi      s1
    qfsrv      s4, s3, s4
    pextuw     s3, zero, s7
    psraw      fp, fp, 2
    psraw      s4, s4, 2
    pmfhl.sh   s0
    pextuw     s2, zero, s3
    mtsah      zero, 0x1
    pmtlo      fp
    pmthi      s4
    pextuw     s4, zero, t8
    andi       fp, t6, 0x1
    jr         ra
    pmfhl.sh  t6
L0023E340:
    ld         ra, 0x90(sp)
    ld         fp, 0x80(sp)
    ld         s7, 0x70(sp)
    ld         s6, 0x60(sp)
    ld         s5, 0x50(sp)
    ld         s4, 0x40(sp)
    ld         s3, 0x30(sp)
    ld         s2, 0x20(sp)
    ld         s1, 0x10(sp)
    ld         s0, 0x0(sp)
    jr         ra
    addiu     sp, sp, 0xA0
}
