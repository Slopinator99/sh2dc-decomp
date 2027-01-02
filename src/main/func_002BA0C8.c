/* CC: ee-gcc -O2 -G0 */
/* mpegGetFrameRateInfo2: a name of ours, the original name is not known */
int *mpegGetFrameRateInfo2(int **p)
{
    return p[16] + 0x2D;
}
