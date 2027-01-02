/* CC: ee-gcc -O2 -G0 */
/* mpegGetFrameRateInfo: a name of ours, the original name is not known */
int *mpegGetFrameRateInfo(int **p)
{
    return p[16] + 0x2D;
}
