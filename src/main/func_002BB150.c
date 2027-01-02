/* CC: ee-gcc -O2 -G0 */
/* mpegRestartIpuDma: a name of ours, the original name is not known */
void sceIpuRestartDMA();
void mpegRestartIpuDma(int **p)
{
    sceIpuRestartDMA(p[16] + 0x13);
}
