/* CFLAGS: -O0 */
/* sd3dReadSamples: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
asm void sd3dReadSamples(void) {
    .set noreorder
    addiu      sp, sp, -0x30
    daddu      t1, a2, zero
    sd         s2, 0x20(sp)
    sd         s1, 0x10(sp)
    daddu      s2, a0, zero
    sd         s0, 0x0(sp)
    daddu      s1, a1, zero
    lw         t6, 0x0(s1)
    lw         at, 0x4(s1)
    lw         v0, 0xC(s1)
    lw         s1, 0x0(t1)
    lw         t2, 0x8(t1)
    lw         v1, 0xC(t1)
    lw         t3, 0x14(t1)
    lw         t4, 0x18(t1)
    sll        at, at, 1
    sll        v1, v1, 1
    andi       t5, v0, 0x2
    andi       a2, zero, 0x0
    addu       t7, t6, at
    addu       s0, t6, v1
L0023C954:
    blez       s2, L0023CA38
    sra       a3, t3, 11
    lq         a0, 0x0(s0)
L0023C960:
    andi       t0, t3, 0x7FF
    addiu      at, a3, -0x7
    bltz       at, L0023C97C
    pinteh    v0, t0, t0
    mtsah      zero, 0x7
    bgez       zero, L0023C994
    qfsrv     at, zero, a0
L0023C97C:
    bgez       a3, L0023C990
    mtsah     a3, 0x0
    pinteh     at, a0, t4
    bgez       zero, L0023C998
    ori       v1, zero, 0x800
L0023C990:
    qfsrv      at, zero, a0
L0023C994:
    ori        v1, zero, 0x800
L0023C998:
    phmsbh     zero, at, v0
    pmaddh     at, at, v1
    mtsah      zero, 0x1
    psraw      at, at, 11
    qfsrv      a1, at, a1
    addiu      at, a2, -0x7
    bltz       at, L0023C9C8
    addiu     a2, a2, 0x1
    sq         a1, 0x0(s1)
    addiu      s1, s1, 0x10
    andi       a2, zero, 0x0
    addiu      s2, s2, -0x8
L0023C9C8:
    addu       t3, t3, t2
    addiu      at, t3, -0x3800
    blez       at, L0023CA30
    and       zero, zero, zero
    addiu      s0, s0, 0x10
    mtsah      zero, 0x7
    addiu      t3, t3, -0x4000
    subu       at, s0, t7
    bltz       at, L0023C954
    qfsrv     t4, zero, a0
    bgtz       t5, L0023C954
    and       s0, t6, t6
    lw         at, 0x10(t1)
    andi       t3, zero, 0x0
    andi       t4, zero, 0x0
    blez       s2, L0023CA28
    ori       at, at, 0x1
L0023CA0C:
    addiu      s2, s2, -0x8
    sq         zero, 0x0(s1)
    nop
    nop
    nop
    bgtz       s2, L0023CA0C
    addiu     s1, s1, 0x10
L0023CA28:
    bgez       zero, L0023CA38
    sw        at, 0x10(t1)
L0023CA30:
    bgtz       s2, L0023C960
    sra       a3, t3, 11
L0023CA38:
    subu       at, s0, t6
    sw         t3, 0x14(t1)
    sra        at, at, 1
    sw         t4, 0x18(t1)
    sw         at, 0xC(t1)
    ld         s2, 0x20(sp)
    ld         s1, 0x10(sp)
    ld         s0, 0x0(sp)
    jr         ra
    addiu     sp, sp, 0x30
}
