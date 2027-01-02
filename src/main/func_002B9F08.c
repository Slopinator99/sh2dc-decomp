/* CC: ee-gcc -O2 -G0 */
/* sceMpegIsRefBuffEmpty (libmpeg): named after the public Sony SDK function that does the same */
int sceMpegIsRefBuffEmpty(int **p)
{
    return p[16][1] == 0;
}
