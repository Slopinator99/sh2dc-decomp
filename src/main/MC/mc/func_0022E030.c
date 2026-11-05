/* mcRot (src/MC/mc.c, beta debug symbols, align) */
unsigned mcRot(unsigned a0, int a1) {
    a1 &= 0x1F;
    return (a0 << a1) | (a0 >> (32 - a1));
}
