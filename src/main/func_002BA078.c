/* CC: ee-gcc -O2 -G0 */
/* sceMpegResetDefaultPtsGap (libmpeg): named after the public Sony SDK function that does the same */
typedef struct { char _0[0x70]; int x70; long x78; } C;
void sceMpegResetDefaultPtsGap(C **p)
{
    p[16]->x70 = 0;
    p[16]->x78 = 0;
}
