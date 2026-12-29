/* CFLAGS: -O2,p */
static inline int iabs_(register int x)
{
    asm {
        slt t7, x, zero
        neg t6, x
        movn x, t6, t7
    }
    return x;
}
int shScreenClipI(int *p)
{
    int v; int d;
    v = p[0] >> 4; d = v - 0x800; d = iabs_(d); if (d > 0x100) return 1;
    v = p[1] >> 4; d = v - 0x800; d = iabs_(d); if (d > 0x100) return 1;
    d = p[3] >> 4; if (d < 0x40 || d > 0x7FFF) return 1; return 0;
}
