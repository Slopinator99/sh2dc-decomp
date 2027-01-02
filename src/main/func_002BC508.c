/* CC: ee-gcc -O2 -G0 */
/* sceGifPkReset (libpkt): named after the public Sony SDK function that does the same */
void sceGifPkReset(int *p)
{
    p[0] = p[1];
    p[2] = 0;
}
