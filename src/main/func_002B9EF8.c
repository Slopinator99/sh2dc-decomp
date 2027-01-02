/* CC: ee-gcc -O2 -G0 */
/* sceMpegIsEnd (libmpeg): named after the public Sony SDK function that does the same */
int sceMpegIsEnd(int **p)
{
    return p[16][0];
}
