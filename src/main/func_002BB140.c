/* CC: ee-gcc -O2 -G0 */
/* mpegStopIpuDma: a name of ours, the original name is not known */
void sceIpuStopDMA();
void mpegStopIpuDma(int **p)
{
    sceIpuStopDMA(p[16] + 0x13);
}
