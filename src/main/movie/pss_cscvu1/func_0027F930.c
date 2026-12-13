/* CFLAGS: -O2,p */
#define DmaAddr(val) ((void *)((unsigned int)(val) & 0x0fffffff))
void func_002BCAD0(void *, void *, unsigned int, unsigned int, unsigned int, unsigned int);
void mkrefpacket(void *p, void *addr, unsigned int cmd, unsigned int imm, unsigned int num, unsigned int unit)
{
    func_002BCAD0(p, DmaAddr(addr), num / unit, 0, imm | ((cmd << 24) | (num << 16) | 0x4000), 0);
}
