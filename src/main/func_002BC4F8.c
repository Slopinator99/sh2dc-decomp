/* CC: ee-gcc -O2 -G0 */
/* sceGifPkInit (libpkt): named after the public Sony SDK function that does the same */
void sceGifPkInit(int *p, int n)
{
    p[1] = n;
    p[0] = n;
    p[2] = 0;
}
