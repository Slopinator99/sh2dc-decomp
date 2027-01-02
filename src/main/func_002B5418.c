/* CC: ee-gcc -O2 -G0 */
/* mpegIpuSetMpeg1: a name of ours, the original name is not known */
void mpegIpuSetMpeg1(unsigned int a)
{
    *(unsigned int *)0x10002010 = (*(unsigned int *)0x10002010 & ~0x800000) | (a << 23);
}
